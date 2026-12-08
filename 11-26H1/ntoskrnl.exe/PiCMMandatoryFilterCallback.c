/*
 * XREFs of PiCMMandatoryFilterCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireResourceSharedLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegionThread
 *     ObfDereferenceObjectWithTag
 *     PiAuIsLocalSystem
 *     PiPnpRtlApplyMandatoryDeviceFilters
 *     PsGetServerSiloServiceSessionId
 *     PsGetSessionById
 */

BOOLEAN __fastcall PiCMMandatoryFilterCallback(__int64 a1, __int64 a2, int a3, struct _SECURITY_SUBJECT_CONTEXT *a4)
{
  BOOLEAN v4; // di
  PACCESS_TOKEN ClientToken; // rbx
  struct _KTHREAD *CurrentThread; // rax
  unsigned int v10; // ebp
  __int64 *SessionById; // rax
  _EJOB *v12; // rbx
  BOOLEAN v14[72]; // [rsp+30h] [rbp-48h] BYREF
  BOOLEAN v15; // [rsp+98h] [rbp+20h] BYREF

  v4 = 0;
  v14[0] = 0;
  if ( a4 && a3 == 1 )
  {
    ClientToken = a4->ClientToken;
    v15 = 0;
    if ( !ClientToken )
    {
      ClientToken = a4->PrimaryToken;
    }
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v4 = 1;
    ExAcquireResourceSharedLite(*((PERESOURCE *)ClientToken + 6), 1u);
    v10 = *((_DWORD *)ClientToken + 30);
    ExReleaseResourceLite(*((PERESOURCE *)ClientToken + 6));
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    if ( v10 )
    {
      SessionById = PsGetSessionById(v10);
      if ( !SessionById )
      {
        goto LABEL_10;
      }
      v12 = *(_EJOB **)(SessionById[93] + 160);
      ObfDereferenceObjectWithTag(SessionById, 'yQsP');
      if ( v10 != PsGetServerSiloServiceSessionId(v12) )
      {
        goto LABEL_10;
      }
    }
    if ( (int)PiAuIsLocalSystem(a4, &v15) < 0 )
    {
      return 0;
    }
    if ( !v15 )
    {
LABEL_10:
      if ( (int)PiPnpRtlApplyMandatoryDeviceFilters(a1, a2, 0LL, a4, v14) >= 0 )
      {
        return v14[0];
      }
      return 0;
    }
  }
  return v4;
}
