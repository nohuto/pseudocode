/*
 * XREFs of ?_InsertValues@CPartialPropertyChangeOperation@@AEAAJPEAUIMultipleValues@@H@Z @ 0x18043D5A0
 * Callers:
 *     ?ApplyToPropVariant@CPartialPropertyChangeOperation@@UEAAJAEBUtagPROPVARIANT@@PEAU2@@Z @ 0x1804394E0 (-ApplyToPropVariant@CPartialPropertyChangeOperation@@UEAAJAEBUtagPROPVARIANT@@PEAU2@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_FindNextIndex@@YAXHPEAUIMultipleValues@@0PEAH@Z @ 0x18043C7D4 (-_FindNextIndex@@YAXHPEAUIMultipleValues@@0PEAH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPartialPropertyChangeOperation::_InsertValues(
        CPartialPropertyChangeOperation *this,
        struct IMultipleValues *a2,
        int a3)
{
  __int64 v5; // rcx
  int v6; // esi
  unsigned int v7; // edi
  unsigned int v9; // r14d
  int i; // ebx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rax
  int v14; // eax
  int v16; // [rsp+20h] [rbp-30h] BYREF
  int v17; // [rsp+24h] [rbp-2Ch] BYREF
  int v18; // [rsp+28h] [rbp-28h] BYREF
  PROPVARIANT pvar; // [rsp+30h] [rbp-20h] BYREF

  v5 = *((_QWORD *)this + 3);
  v6 = 0;
  v7 = 0;
  v18 = 0;
  v16 = 0;
  v9 = 0;
  for ( i = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v5 + 96LL))(v5, &v18); i >= 0; ++v9 )
  {
    if ( (int)v9 >= v18 )
      break;
    v11 = *((_QWORD *)this + 3);
    memset(&pvar, 0, sizeof(pvar));
    i = (*(__int64 (__fastcall **)(__int64, _QWORD, PROPVARIANT *))(*(_QWORD *)v11 + 88LL))(v11, v9, &pvar);
    if ( i >= 0 )
    {
      v12 = *((_QWORD *)this + 3);
      v17 = 0;
      i = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v12 + 104LL))(v12, v9, &v17);
      if ( i >= 0 && (v17 & 4) == 0 )
      {
        v13 = *(_QWORD *)a2;
        if ( (v17 & 2) != 0 )
        {
          if ( v6 )
            v14 = (*(__int64 (__fastcall **)(struct IMultipleValues *, PROPVARIANT *))(v13 + 72))(a2, &pvar);
          else
            v14 = (*(__int64 (__fastcall **)(struct IMultipleValues *, _QWORD, PROPVARIANT *))(v13 + 64))(a2, v7, &pvar);
          i = v14;
          v16 = ++v7;
          ++a3;
        }
        else
        {
          i = (*(__int64 (__fastcall **)(struct IMultipleValues *, PROPVARIANT *, _QWORD))(v13 + 56))(a2, &pvar, 0LL);
          if ( !i && !v6 )
          {
            _FindNextIndex(v7, a2, *((struct IMultipleValues **)this + 3), (unsigned int *)&v16);
            v7 = v16;
            if ( v16 == a3 )
              v6 = i + 1;
          }
        }
      }
      PropVariantClear(&pvar);
    }
  }
  return (unsigned int)i;
}
