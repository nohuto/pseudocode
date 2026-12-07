/*
 * XREFs of SeCaptureAtomTableCallout
 * Callers:
 *     PsConvertToGuiThread
 * Callees:
 *     Feature_627728697__private_IsEnabledDeviceUsageNoInline
 *     ObfDereferenceObjectWithTag
 *     PsInvokeWin32Callout
 *     PsReferenceEffectiveToken
 *     RtlDestroyAtomTable
 */

LONG_PTR SeCaptureAtomTableCallout()
{
  struct _KTHREAD *CurrentThread; // rbx
  ULONG_PTR v1; // rax
  _QWORD *v2; // rdi
  unsigned __int64 v3; // rax
  volatile signed __int32 *v4; // rbx
  __int128 v6; // [rsp+30h] [rbp-28h] BYREF
  PVOID AtomTableHandle; // [rsp+40h] [rbp-18h]
  bool v8; // [rsp+60h] [rbp+8h] BYREF
  int v9; // [rsp+68h] [rbp+10h] BYREF
  int v10; // [rsp+70h] [rbp+18h] BYREF

  LODWORD(AtomTableHandle) = 0;
  v6 = 0LL;
  CurrentThread = KeGetCurrentThread();
  v1 = PsReferenceEffectiveToken((__int64)CurrentThread, 0x74726853u, &v10, &v8, &v9, 0LL);
  v2 = (_QWORD *)v1;
  if ( (*(_DWORD *)(v1 + 200) & 0x4000) != 0 && !*(_QWORD *)(*(_QWORD *)(v1 + 1080) + 48LL) )
  {
    v3 = CurrentThread->ApcState.Process[1].Padding[3];
    if ( !v3 || (*(_DWORD *)(v3 + 544) & 0x20) == 0 )
    {
      AtomTableHandle = 0LL;
      v6 = 0LL;
      PsInvokeWin32Callout(2, &v6, 0, 0LL);
      v4 = (volatile signed __int32 *)AtomTableHandle;
      if ( AtomTableHandle )
      {
        if ( _InterlockedCompareExchange64(
               (volatile signed __int64 *)(v2[135] + 48LL),
               (signed __int64)AtomTableHandle,
               0LL) )
        {
          if ( (unsigned int)Feature_627728697__private_IsEnabledDeviceUsageNoInline() )
          {
            RtlDestroyAtomTable((PVOID)v4);
          }
        }
        else if ( !(unsigned int)Feature_627728697__private_IsEnabledDeviceUsageNoInline() )
        {
          _InterlockedIncrement(v4 + 1);
        }
      }
    }
  }
  return ObfDereferenceObjectWithTag(v2, 'trhS');
}
