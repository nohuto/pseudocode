/*
 * XREFs of InitDwmInputProcessing
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 InitDwmInputProcessing()
{
  unsigned int v0; // edi
  __int64 KernelEvent; // rbx
  int v2; // edx
  int v3; // ecx
  __int64 v4; // r8
  __int64 v5; // rbx
  int v6; // edx
  int v7; // ecx
  __int64 v8; // r8
  __int64 v9; // rbx
  int v10; // edx
  int v11; // ecx
  __int64 v12; // r8
  __int64 v13; // rbx
  int v14; // edx
  int v15; // ecx
  __int64 v16; // r8
  __int64 v17; // rbx
  int v18; // edx
  int v19; // ecx
  __int64 v20; // r8
  int v21; // edx
  int v22; // ecx
  __int64 v23; // r8
  __int64 KernelSemaphore; // rbx
  int v25; // edx
  int v26; // ecx
  __int64 v27; // r8
  int v28; // edx
  int v29; // ecx
  __int64 v30; // r8
  int v31; // edx
  int v32; // ecx
  __int64 v33; // r8
  int v35; // edx
  int v36; // ecx
  __int64 v37; // r8
  int v38; // edx
  int v39; // ecx
  __int64 v40; // r8
  int v41; // edx
  int v42; // ecx
  __int64 v43; // r8
  int v44; // edx
  int v45; // ecx
  __int64 v46; // r8

  v0 = -1073741801;
  KernelEvent = hCreateKernelEvent(1LL);
  *(_QWORD *)(W32GetUserSessionState(v3, v2, v4) + 19928) = KernelEvent;
  v5 = hCreateKernelEvent(1LL);
  *(_QWORD *)(W32GetUserSessionState(v7, v6, v8) + 19888) = v5;
  v9 = CreateKernelEvent(1LL, 0LL);
  *(_QWORD *)(W32GetUserSessionState(v11, v10, v12) + 20424) = v9;
  v13 = CreateKernelEvent(1LL, 0LL);
  *(_QWORD *)(W32GetUserSessionState(v15, v14, v16) + 19992) = v13;
  v17 = CreateKernelEvent(1LL, 0LL);
  *(_QWORD *)(W32GetUserSessionState(v19, v18, v20) + 19952) = v17;
  *(_DWORD *)(W32GetUserSessionState(v22, v21, v23) + 20416) = 0;
  KernelSemaphore = CreateKernelSemaphore(0LL, 0x7FFFFFFFLL);
  *(_QWORD *)(W32GetUserSessionState(v26, v25, v27) + 20408) = KernelSemaphore;
  if ( *(_QWORD *)(W32GetUserSessionState(v29, v28, v30) + 19928)
    && *(_QWORD *)(W32GetUserSessionState(v32, v31, v33) + 19888)
    && *(_QWORD *)(W32GetUserSessionState(v36, v35, v37) + 20424)
    && *(_QWORD *)(W32GetUserSessionState(v39, v38, v40) + 19992)
    && *(_QWORD *)(W32GetUserSessionState(v42, v41, v43) + 19952)
    && *(_QWORD *)(W32GetUserSessionState(v45, v44, v46) + 20408) )
  {
    return (unsigned int)CInputManager::CreateSessionGlobal();
  }
  return v0;
}
