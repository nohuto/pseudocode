/*
 * XREFs of ?OnRequestReposition@CFilterControl@@UEAAJPEBUtagRECT@@@Z @ 0x1802B41B0
 * Callers:
 *     <none>
 * Callees:
 *     IsBiDiLocale @ 0x1800B8B58 (IsBiDiLocale.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CFilterControl::OnRequestReposition(CFilterControl *this, const struct tagRECT *a2)
{
  __int64 result; // rax
  LANGID ThreadUILanguage; // ax
  int v6; // eax
  int v7; // edx
  tagRECT rc; // [rsp+20h] [rbp-38h] BYREF

  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const struct tagRECT *))(**((_QWORD **)this + 6) + 64LL))(
             *((_QWORD *)this + 6),
             *((unsigned int *)this + 9),
             a2);
  if ( (int)result < 0 )
  {
    rc = *a2;
    ThreadUILanguage = GetThreadUILanguage();
    v6 = IsBiDiLocale(ThreadUILanguage);
    v7 = *((_DWORD *)this + 41);
    if ( v6 )
      v7 = a2->left + v7 - a2->right;
    OffsetRect(&rc, v7, *((_DWORD *)this + 42));
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 7) + 192LL))(
             *((_QWORD *)this + 7),
             (unsigned int)rc.left,
             (unsigned int)rc.top);
  }
  return result;
}
