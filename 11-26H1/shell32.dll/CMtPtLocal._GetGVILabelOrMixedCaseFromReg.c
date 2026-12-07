/*
 * XREFs of ?_GetGVILabelOrMixedCaseFromReg@CMtPtLocal@@EEAAHPEAGK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetLabelFromReg@CMountPoint@@IEAAHPEAGK@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMtPtLocal::_GetGVILabelOrMixedCaseFromReg(CMtPtLocal *this, unsigned __int16 *a2, unsigned int a3)
{
  unsigned __int64 v3; // rbp
  unsigned int v6; // edi
  WCHAR String1[40]; // [rsp+20h] [rbp-88h] BYREF

  v3 = a3;
  *a2 = 0;
  v6 = (*(__int64 (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 584LL))(this);
  if ( v6 && (unsigned int)CMountPoint::_GetLabelFromReg(this, String1, 33) && String1[0] && !lstrcmpiW(String1, a2) )
  {
    StringCchCopyW(a2, v3, String1);
  }
  return v6;
}
