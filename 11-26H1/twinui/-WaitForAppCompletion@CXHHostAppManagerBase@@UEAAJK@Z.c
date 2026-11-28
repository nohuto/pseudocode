/*
 * XREFs of ?WaitForAppCompletion@CXHHostAppManagerBase@@UEAAJK@Z @ 0x1803A3CC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CXHHostAppManagerBase::WaitForAppCompletion(CXHHostAppManagerBase *this, DWORD a2)
{
  HRESULT v2; // eax
  unsigned __int32 v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  DWORD v6; // [rsp+40h] [rbp+8h] BYREF
  HANDLE v7; // [rsp+50h] [rbp+18h] BYREF

  v7 = (HANDLE)*((_QWORD *)this - 1);
  v6 = 0;
  v2 = CoWaitForMultipleHandles(0, a2, 1u, &v7, &v6);
  v3 = v2;
  if ( v2 >= 0 )
    return 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8A,
      (int)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.h",
      (const char *)(unsigned int)v2);
  return v3;
}
