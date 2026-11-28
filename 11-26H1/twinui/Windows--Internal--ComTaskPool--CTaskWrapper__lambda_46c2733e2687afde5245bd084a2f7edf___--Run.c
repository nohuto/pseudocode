/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_46c2733e2687afde5245bd084a2f7edf___::Run @ 0x1803A52F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_46c2733e2687afde5245bd084a2f7edf___::Run(
        __int64 a1)
{
  HHOOK v2; // rax
  HHOOK v3; // rbx
  __int64 v4; // r9
  DWORD dwindex; // [rsp+48h] [rbp+10h] BYREF

  v2 = SetWindowsHookExW(13, HostAppEnvironment::s_LowLevelKeyboardProc, (HINSTANCE)&_ImageBase, 0);
  v3 = v2;
  if ( v2 )
  {
    v4 = *(_QWORD *)(a1 + 16);
    dwindex = 0;
    CoWaitForMultipleHandles(0x18u, 0xFFFFFFFF, 1u, (LPHANDLE)(v4 + 24), &dwindex);
    LODWORD(v2) = UnhookWindowsHookEx(v3);
  }
  return (int)v2;
}
