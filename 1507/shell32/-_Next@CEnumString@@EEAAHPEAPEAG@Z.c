/*
 * XREFs of ?_Next@CEnumString@@EEAAHPEAPEAG@Z @ 0x1800FA8A0
 * Callers:
 *     ?Next@?$CEnumAny@UIEnumString@@PEAG@@UEAAJKPEAPEAGPEAK@Z @ 0x1800FA7A0 (-Next@-$CEnumAny@UIEnumString@@PEAG@@UEAAJKPEAPEAGPEAK@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CEnumString::_Next(CEnumString *this, char **a2)
{
  unsigned int v2; // edi
  __int64 v4; // r9
  unsigned __int64 v5; // r8
  __int64 v7; // rdx
  __int64 v9; // rax
  __int64 v10; // rsi
  unsigned __int64 v11; // rdx
  const WCHAR *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned __int64 v15; // r9
  __int64 v16; // [rsp+20h] [rbp-18h]

  v2 = 0;
  *a2 = 0LL;
  v4 = *((_QWORD *)this + 2);
  while ( 1 )
  {
    v5 = *((unsigned int *)this + 3);
    if ( v5 >= *(_QWORD *)(v4 + 24) )
      break;
    _mm_lfence();
    v7 = *(_QWORD *)(*(_QWORD *)(v4 + 16) + 8 * v5);
    if ( !v7 )
      break;
    if ( !*(_BYTE *)(v7 + 84) && (*((_DWORD *)this + 3))++ != -1 )
      continue;
    v9 = *((_QWORD *)this + 2);
    v10 = 0LL;
    v11 = *((unsigned int *)this + 3);
    if ( v11 < *(_QWORD *)(v9 + 24) )
    {
      _mm_lfence();
      v10 = *(_QWORD *)(*(_QWORD *)(v9 + 16) + 8 * v11);
    }
    v12 = (const WCHAR *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 32LL))(v10);
    v15 = -1LL;
    do
      ++v15;
    while ( v12[v15] );
    LOBYTE(v2) = (int)_AllocStringWorker<CTCoAllocPolicy>(v14, v13, v12, v15, v16, a2) >= 0;
    return v2;
  }
  return v2;
}
