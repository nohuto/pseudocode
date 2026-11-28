/*
 * XREFs of ?OnRequestReposition@CIncludeInLibrary@@UEAAJPEBUtagRECT@@@Z @ 0x1804CBCA0
 * Callers:
 *     <none>
 * Callees:
 *     IsBiDiLocale @ 0x1800B8B58 (IsBiDiLocale.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CIncludeInLibrary::OnRequestReposition(CIncludeInLibrary *this, const struct tagRECT *a2)
{
  LANGID ThreadUILanguage; // ax
  int v5; // edx
  tagRECT rc; // [rsp+20h] [rbp-28h] BYREF

  rc = *a2;
  ThreadUILanguage = GetThreadUILanguage();
  if ( (unsigned int)IsBiDiLocale(ThreadUILanguage) || GetSystemMetrics(40) )
    v5 = a2->left + *((_DWORD *)this + 12) - a2->right;
  else
    v5 = *((_DWORD *)this + 10);
  OffsetRect(&rc, v5, *((_DWORD *)this + 13));
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 8) + 192LL))(
           *((_QWORD *)this + 8),
           (unsigned int)rc.left,
           (unsigned int)rc.top);
}
