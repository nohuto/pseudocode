/*
 * XREFs of EnumFunc @ 0x180497A10
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     wcscmp_0 @ 0x180165972 (wcscmp_0.c)
 */

__int64 __fastcall EnumFunc(HWND a1, _QWORD *a2)
{
  unsigned int v4; // ebx
  WCHAR ClassName[264]; // [rsp+20h] [rbp-228h] BYREF

  v4 = 1;
  memset_0(ClassName, 0, 0x208uLL);
  GetClassNameW(a1, ClassName, 260);
  if ( !wcscmp_0(ClassName, L"MSGlobalFolderOptionsStub") )
  {
    *a2 = a1;
    return 0;
  }
  return v4;
}
