/*
 * XREFs of ?GetInstance@VirtualTouchpadProcessor@@SAPEAV1@_N@Z
 * Callers:
 *     NtMITConfigureVirtualTouchpad
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 */

struct VirtualTouchpadProcessor *__fastcall VirtualTouchpadProcessor::GetInstance(__int64 a1, __int64 a2)
{
  char v2; // di
  __int64 UserSessionState; // rbx
  struct VirtualTouchpadProcessor *result; // rax

  v2 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2);
  result = *(struct VirtualTouchpadProcessor **)(UserSessionState + 20448);
  if ( !result && v2 )
  {
    result = (struct VirtualTouchpadProcessor *)Win32AllocPoolZInitImpl(256LL, 0x58uLL, 1886680661LL);
    if ( result )
    {
      *((_DWORD *)result + 4) = 0;
      *((_DWORD *)result + 21) = 1000;
      *((_QWORD *)result + 1) = result;
      *(_QWORD *)result = result;
      *((_BYTE *)result + 20) = 1;
    }
    *(_QWORD *)(UserSessionState + 20448) = result;
  }
  return result;
}
