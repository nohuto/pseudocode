/*
 * XREFs of NtDCompositionGetFrameLegacyTokens
 * Callers:
 *     <none>
 * Callees:
 *     ??1CConnection@DirectComposition@@AEAA@XZ
 *     _guard_dispatch_icall
 *     GreDeleteFastMutex
 *     memmove
 *     RtlCopyFromUser
 *     RtlCopyToUser
 */

__int64 __fastcall NtDCompositionGetFrameLegacyTokens(
        volatile void *Source,
        volatile void *Destination,
        volatile void *a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  size_t v8; // r13
  int v9; // edi
  __int64 v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rbx
  __int64 v14; // rdi
  __int64 v15; // rcx
  _QWORD *CurrentProcessWin32Process; // rax
  __int64 v17; // rcx
  _ERESOURCE *v18; // rbx
  __int64 DCompSessionState; // rdi
  _ERESOURCE *v20; // r12
  __int64 v21; // rcx
  int v22; // eax
  unsigned __int64 v23; // rcx
  int v25; // [rsp+30h] [rbp-78h] BYREF
  _DWORD v26[3]; // [rsp+34h] [rbp-74h] BYREF
  void *v27; // [rsp+40h] [rbp-68h] BYREF
  unsigned __int64 v28; // [rsp+48h] [rbp-60h] BYREF
  __int64 v29; // [rsp+50h] [rbp-58h] BYREF
  size_t v30; // [rsp+58h] [rbp-50h]
  void *Src; // [rsp+60h] [rbp-48h] BYREF
  size_t Size; // [rsp+B0h] [rbp+8h] BYREF
  volatile void *v33; // [rsp+B8h] [rbp+10h]
  volatile void *v34; // [rsp+C0h] [rbp+18h]
  int Sourcea; // [rsp+C8h] [rbp+20h] BYREF

  v34 = a3;
  v33 = Destination;
  Sourcea = 0;
  v25 = 0;
  v30 = 0LL;
  if ( Source )
  {
    Size = 0LL;
    RtlCopyFromUser(&Size, Source, 8uLL);
    v8 = Size;
    v30 = Size;
    v9 = -1073741811;
    if ( Size )
    {
      v9 = 0;
    }
    v26[1] = v9;
    if ( v9 >= 0 )
    {
      v10 = *(_QWORD *)(W32GetUserSessionState(v6, v5, v7) + 71824);
      if ( PsGetCurrentProcess(v12, v11) == v10 )
      {
        KeEnterCriticalRegion();
        v13 = 0LL;
        v14 = 0LL;
        CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(v15);
        if ( CurrentProcessWin32Process && *CurrentProcessWin32Process )
        {
          v14 = CurrentProcessWin32Process[32];
        }
        if ( v14 )
        {
          v18 = *(_ERESOURCE **)(v14 + 32);
          KeEnterCriticalRegion();
          ExAcquireResourceSharedLite(v18, 1u);
          v13 = *(_QWORD *)(v14 + 24);
          if ( v13 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v13 + 8));
          }
          ExReleaseResourceLite(*(PERESOURCE *)(v14 + 32));
          KeLeaveCriticalRegion();
        }
        if ( v13 )
        {
          goto LABEL_19;
        }
        DCompSessionState = W32GetDCompSessionState(v17);
        v20 = *(_ERESOURCE **)(DCompSessionState + 32);
        if ( v20 )
        {
          KeEnterCriticalRegion();
          ExAcquireResourceExclusiveLite(v20, 1u);
          v13 = *(_QWORD *)(DCompSessionState + 16);
          if ( v13 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v13 + 8));
          }
          ExReleaseResourceLite(*(PERESOURCE *)(DCompSessionState + 32));
          KeLeaveCriticalRegion();
        }
        if ( v13 )
        {
LABEL_19:
          v29 = 0LL;
          v9 = -1073741275;
          v21 = *(_QWORD *)(v13 + 192);
          if ( v21 )
          {
            v9 = (*(__int64 (__fastcall **)(__int64, size_t, __int64 *))(*(_QWORD *)v21 + 32LL))(v21, v8, &v29);
          }
          if ( v9 >= 0 )
          {
            v27 = 0LL;
            v28 = 0LL;
            v9 = (*(__int64 (__fastcall **)(_QWORD, void **, unsigned __int64 *))(**(_QWORD **)(v13 + 296) + 64LL))(
                   *(_QWORD *)(v13 + 296),
                   &v27,
                   &v28);
            if ( v9 >= 0 )
            {
              do
              {
                Src = 0LL;
                LODWORD(Size) = 0;
                v26[0] = 0;
                v22 = (*(unsigned __int8 (__fastcall **)(__int64, void **, size_t *, _DWORD *))(*(_QWORD *)v29 + 40LL))(
                        v29,
                        &Src,
                        &Size,
                        v26);
                v25 = (unsigned __int8)v22;
                if ( (_DWORD)Size )
                {
                  memmove(v27, Src, (unsigned int)Size);
                  v27 = (char *)v27 + (unsigned int)Size;
                  v23 = v28 - (unsigned int)Size;
                  v28 = v23;
                  Sourcea += v26[0];
                  v22 = v25;
                }
                else
                {
                  v23 = v28;
                }
              }
              while ( v22 && v23 >= 0x800 );
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 8LL))(v29);
          }
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v13 + 8), 0xFFFFFFFF) == 1 )
          {
            DirectComposition::CConnection::~CConnection((char **)v13);
            GreDeleteFastMutex((char *)v13);
          }
        }
        else
        {
          v9 = -1073741790;
        }
        KeLeaveCriticalRegion();
      }
      else
      {
        v9 = -1073741790;
      }
    }
  }
  else
  {
    v9 = -1073741811;
  }
  RtlCopyToUser(Destination, &Sourcea, 4uLL);
  RtlCopyToUser(a3, &v25, 4uLL);
  return (unsigned int)v9;
}
