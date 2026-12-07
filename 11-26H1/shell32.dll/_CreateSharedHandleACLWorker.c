/*
 * XREFs of ?_CreateSharedHandleACLWorker@@YAJPEBGKPEAPEAX@Z
 * Callers:
 *     ?_CreateSharedHandleACL@@YAJHKPEAPEAX@Z
 * Callees:
 *     ?IsOS_OS_VISTAORGREATER@@YAHXZ
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     ResultFromKnownLastError
 */

__int64 __fastcall _CreateSharedHandleACLWorker(const unsigned __int16 *a1, __int64 a2, void **a3)
{
  BOOL v5; // eax
  const unsigned __int16 *v6; // r8
  int v7; // ebx
  WCHAR StringSecurityDescriptor[264]; // [rsp+30h] [rbp-228h] BYREF

  v5 = IsOS_OS_VISTAORGREATER();
  *a3 = 0LL;
  v6 = L"D:(A;;GA;;;SY)(A;;0x%x;;;%s)S:(ML;;1;;;LW)";
  if ( !v5 )
  {
    v6 = L"D:(A;;GA;;;SY)(A;;0x%x;;;%s)";
  }
  v7 = StringCchPrintfW(StringSecurityDescriptor, 0x104uLL, v6, 1048577LL, a1);
  if ( v7 >= 0 && !ConvertStringSecurityDescriptorToSecurityDescriptorW(StringSecurityDescriptor, 1u, a3, 0LL) )
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  return (unsigned int)v7;
}
