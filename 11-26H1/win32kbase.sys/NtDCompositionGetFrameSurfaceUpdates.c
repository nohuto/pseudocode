/*
 * XREFs of NtDCompositionGetFrameSurfaceUpdates
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCConnection@DirectComposition@@AEAAPEAXI@Z
 *     _guard_dispatch_icall
 *     RtlCopyFromUser
 *     RtlCopyToUser
 */

__int64 __fastcall NtDCompositionGetFrameSurfaceUpdates(
        volatile void *Source,
        volatile void *Destination,
        volatile void *a3)
{
  __int64 v5; // r15
  signed int v6; // ebx
  __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rsi
  __int64 v11; // r14
  __int64 v12; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  _ERESOURCE *v16; // rbx
  __int64 DCompSessionState; // rbx
  _ERESOURCE *v18; // r14
  __int64 v19; // rcx
  unsigned __int64 v21; // [rsp+38h] [rbp-60h] BYREF
  __int64 v22; // [rsp+40h] [rbp-58h] BYREF
  __int64 v23; // [rsp+48h] [rbp-50h]
  _QWORD v24[9]; // [rsp+50h] [rbp-48h] BYREF
  int Sourcea; // [rsp+A0h] [rbp+8h] BYREF
  volatile void *v26; // [rsp+A8h] [rbp+10h]
  volatile void *v27; // [rsp+B0h] [rbp+18h]
  int v28; // [rsp+B8h] [rbp+20h] BYREF

  v27 = a3;
  v26 = Destination;
  Sourcea = 0;
  v28 = 0;
  v5 = 0LL;
  v23 = 0LL;
  if ( Source )
  {
    v22 = 0LL;
    RtlCopyFromUser(&v22, Source, 8uLL);
    v5 = v22;
    v23 = v22;
    v6 = v22 == 0 ? 0xC000000D : 0;
  }
  else
  {
    v6 = -1073741811;
  }
  if ( v6 >= 0 )
  {
    v7 = *(_QWORD *)(W32GetUserSessionState(Source, Destination, a3) + 71824);
    if ( PsGetCurrentProcess(v9, v8) == v7 )
    {
      KeEnterCriticalRegion();
      v10 = 0LL;
      v11 = 0LL;
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v12);
      if ( CurrentProcessWin32Process )
      {
        v14 = -*(_QWORD *)CurrentProcessWin32Process;
        v15 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
        if ( v15 )
        {
          v11 = *(_QWORD *)(v15 + 256);
        }
      }
      if ( v11 )
      {
        v16 = *(_ERESOURCE **)(v11 + 32);
        KeEnterCriticalRegion();
        ExAcquireResourceSharedLite(v16, 1u);
        v10 = *(_QWORD *)(v11 + 24);
        if ( v10 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v10 + 8));
        }
        ExReleaseResourceLite(*(PERESOURCE *)(v11 + 32));
        KeLeaveCriticalRegion();
      }
      if ( v10 )
      {
        goto LABEL_18;
      }
      DCompSessionState = W32GetDCompSessionState(v14);
      v18 = *(_ERESOURCE **)(DCompSessionState + 32);
      if ( v18 )
      {
        KeEnterCriticalRegion();
        ExAcquireResourceExclusiveLite(v18, 1u);
        v10 = *(_QWORD *)(DCompSessionState + 16);
        if ( v10 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v10 + 8));
        }
        ExReleaseResourceLite(*(PERESOURCE *)(DCompSessionState + 32));
        KeLeaveCriticalRegion();
      }
      if ( v10 )
      {
LABEL_18:
        v22 = 0LL;
        v6 = -1073741275;
        v19 = *(_QWORD *)(v10 + 192);
        if ( v19 )
        {
          v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v19 + 32LL))(v19, v5, &v22);
        }
        if ( v6 >= 0 )
        {
          v24[0] = 0LL;
          v21 = 0LL;
          v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, unsigned __int64 *))(**(_QWORD **)(v10 + 296) + 64LL))(
                 *(_QWORD *)(v10 + 296),
                 v24,
                 &v21);
          if ( v6 >= 0 )
          {
            v28 = (*(unsigned __int8 (__fastcall **)(__int64, _QWORD, unsigned __int64, int *))(*(_QWORD *)v22 + 48LL))(
                    v22,
                    v24[0],
                    v21 / 0x178,
                    &Sourcea);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 8LL))(v22);
        }
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v10 + 8), 0xFFFFFFFF) == 1 )
        {
          DirectComposition::CConnection::`scalar deleting destructor'((char **)v10);
        }
      }
      else
      {
        v6 = -1073741790;
      }
      KeLeaveCriticalRegion();
    }
    else
    {
      v6 = -1073741790;
    }
  }
  RtlCopyToUser(Destination, &Sourcea, 4uLL);
  RtlCopyToUser(a3, &v28, 4uLL);
  return (unsigned int)v6;
}
