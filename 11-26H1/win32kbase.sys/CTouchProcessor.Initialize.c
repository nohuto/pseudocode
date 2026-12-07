/*
 * XREFs of ?Initialize@CTouchProcessor@@SAJXZ
 * Callers:
 *     InputInitialize
 * Callees:
 *     ??0CTouchProcessor@@QEAA@XZ
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 */

__int64 CTouchProcessor::Initialize(void)
{
  CTouchProcessor *v0; // rax
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // r8
  CTouchProcessor *v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx

  v0 = (CTouchProcessor *)Win32AllocPoolZInitImpl(256LL, 0xA8uLL, 1129607282LL);
  v4 = 0LL;
  if ( v0 )
  {
    v4 = CTouchProcessor::CTouchProcessor(v0, v1, v3);
  }
  *(_QWORD *)(W32GetUserSessionState(v2, v1) + 3248) = v4;
  return *(_QWORD *)(W32GetUserSessionState(v6, v5) + 3248) == 0LL ? 0xC0000017 : 0;
}
