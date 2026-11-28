/*
 * XREFs of ?_GetLabelFromReg@CMountPoint@@IEAAHPEAGK@Z @ 0x180084AAC
 * Callers:
 *     ?GetLabel@CMtPtRemote@@UEAAJPEAGKPEAH@Z @ 0x180084A30 (-GetLabel@CMtPtRemote@@UEAAJPEAGKPEAH@Z.c)
 *     ?_GetGVILabelOrMixedCaseFromReg@CMtPtLocal@@EEAAHPEAGK@Z @ 0x180085540 (-_GetGVILabelOrMixedCaseFromReg@CMtPtLocal@@EEAAHPEAGK@Z.c)
 *     ?GetLabel@CMtPtLocal@@UEAAJPEAGKPEAH@Z @ 0x180085950 (-GetLabel@CMtPtLocal@@UEAAJPEAGKPEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
    return 0LL;
  result = 1LL;
  if ( !*a2 )
    return 0LL;
  return result;
}
