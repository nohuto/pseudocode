/*
 * XREFs of ?_GetLabelFromReg@CMountPoint@@IEAAHPEAGK@Z
 * Callers:
 *     ?_GetGVILabelOrMixedCaseFromReg@CMtPtLocal@@EEAAHPEAGK@Z
 *     ?GetLabel@CMtPtLocal@@UEAAJPEAGKPEAH@Z
 *     ?GetLabel@CMtPtRemote@@UEAAJPEAGKPEAH@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMountPoint::_GetLabelFromReg(CMountPoint *this, unsigned __int16 *a2, int a3)
{
  __int64 result; // rax
  int v5; // [rsp+30h] [rbp-18h] BYREF

  v5 = 2 * a3;
  *a2 = 0;
  if ( !(*(unsigned int (__fastcall **)(CMountPoint *, _QWORD, const unsigned __int16 *, unsigned __int16 *, int *))(*(_QWORD *)this + 88LL))(
          this,
          0LL,
          L"_LabelFromReg",
          a2,
          &v5) )
  {
    return 0LL;
  }
  result = 1LL;
  if ( !*a2 )
  {
    return 0LL;
  }
  return result;
}
