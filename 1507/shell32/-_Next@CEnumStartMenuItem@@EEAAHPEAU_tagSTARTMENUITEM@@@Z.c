/*
 * XREFs of ?_Next@CEnumStartMenuItem@@EEAAHPEAU_tagSTARTMENUITEM@@@Z @ 0x1800FA670
 * Callers:
 *     ?Next@?$CEnumAny@UIEnumStartMenuItem@@U_tagSTARTMENUITEM@@@@UEAAJKPEAU_tagSTARTMENUITEM@@PEAK@Z @ 0x1800FA560 (-Next@-$CEnumAny@UIEnumStartMenuItem@@U_tagSTARTMENUITEM@@@@UEAAJKPEAU_tagSTARTMENUITEM@@PEAK@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CEnumStartMenuItem::_Next(CEnumStartMenuItem *this, struct _tagSTARTMENUITEM *a2)
{
  __int64 v2; // r8
  __int64 v3; // rdi
  unsigned int v5; // eax
  unsigned __int64 v7; // rcx
  __int64 v8; // rax
  _BYTE v9[80]; // [rsp+20h] [rbp-58h] BYREF

  v2 = *((_QWORD *)this + 2);
  v3 = 0LL;
  v5 = *(_DWORD *)(v2 + 24);
  if ( *(_DWORD *)(v2 + 80) < v5 )
    v5 = *(_DWORD *)(v2 + 80);
  if ( *((_DWORD *)this + 3) < v5 )
  {
    v7 = *((unsigned int *)this + 3);
    if ( v7 < *(_QWORD *)(v2 + 24) )
    {
      _mm_lfence();
      v3 = *(_QWORD *)(*(_QWORD *)(v2 + 16) + 8 * v7);
    }
    v8 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v3 + 16LL))(v3, v9);
    LODWORD(v3) = 1;
    *(_OWORD *)a2 = *(_OWORD *)v8;
    *((_OWORD *)a2 + 1) = *(_OWORD *)(v8 + 16);
    *((_OWORD *)a2 + 2) = *(_OWORD *)(v8 + 32);
    *((_OWORD *)a2 + 3) = *(_OWORD *)(v8 + 48);
    *((_QWORD *)a2 + 8) = *(_QWORD *)(v8 + 64);
  }
  return (unsigned int)v3;
}
