/*
 * XREFs of ?_InsertValues@CPartialPropertyChangeOperation@@AEAAJPEAUIMultipleValues@@H@Z @ 0x18050C8FC
 * Callers:
 *     ?ApplyToPropVariant@CPartialPropertyChangeOperation@@UEAAJAEBUtagPROPVARIANT@@PEAU2@@Z @ 0x18050BFA0 (-ApplyToPropVariant@CPartialPropertyChangeOperation@@UEAAJAEBUtagPROPVARIANT@@PEAU2@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_FindNextIndex@@YAXHPEAUIMultipleValues@@0PEAH@Z @ 0x18050C838 (-_FindNextIndex@@YAXHPEAUIMultipleValues@@0PEAH@Z.c)
 */

__int64 __fastcall CPartialPropertyChangeOperation::_InsertValues(
        CPartialPropertyChangeOperation *this,
        struct IMultipleValues *a2,
        int a3)
{
  __int64 v3; // rdi
  unsigned int v4; // esi
  BOOL v7; // r14d
  int v8; // ebx
  unsigned int i; // r15d
  __int64 v10; // rax
  int v11; // eax
  _BYTE v13[4]; // [rsp+20h] [rbp-20h] BYREF
  int v14; // [rsp+24h] [rbp-1Ch] BYREF
  PROPVARIANT pvar; // [rsp+28h] [rbp-18h] BYREF
  int v17; // [rsp+98h] [rbp+58h] BYREF

  v3 = *((_QWORD *)this + 3);
  v4 = 0;
  v17 = 0;
  v7 = 0;
  v8 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v3 + 96LL))(v3, &v14);
  for ( i = 0; v8 >= 0; ++i )
  {
    if ( (int)i >= v14 )
      break;
    memset(&pvar, 0, sizeof(pvar));
    v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, PROPVARIANT *))(**((_QWORD **)this + 3) + 88LL))(
           *((_QWORD *)this + 3),
           i,
           &pvar);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *))(**((_QWORD **)this + 3) + 104LL))(
             *((_QWORD *)this + 3),
             i,
             v13);
      if ( v8 >= 0 && (v13[0] & 4) == 0 )
      {
        v10 = *(_QWORD *)a2;
        if ( (v13[0] & 2) != 0 )
        {
          if ( v7 )
            v11 = (*(__int64 (__fastcall **)(struct IMultipleValues *, PROPVARIANT *))(v10 + 72))(a2, &pvar);
          else
            v11 = (*(__int64 (__fastcall **)(struct IMultipleValues *, _QWORD, PROPVARIANT *))(v10 + 64))(a2, v4, &pvar);
          v8 = v11;
          v17 = ++v4;
          ++a3;
        }
        else
        {
          v8 = (*(__int64 (__fastcall **)(struct IMultipleValues *, PROPVARIANT *, _QWORD))(v10 + 56))(a2, &pvar, 0LL);
          if ( !v8 && !v7 )
          {
            _FindNextIndex(v4, a2, *((struct IMultipleValues **)this + 3), (unsigned int *)&v17);
            v4 = v17;
            v7 = v17 == a3;
          }
        }
      }
      PropVariantClear(&pvar);
    }
  }
  return (unsigned int)v8;
}
