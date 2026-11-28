/*
 * XREFs of PciRootInitializePmeDispatcher @ 0x1400894A8
 * Callers:
 *     PciProcessNewRootBus @ 0x1400892D4 (PciProcessNewRootBus.c)
 * Callees:
 *     PciGetDriverProxyWrappedEndpoint @ 0x14001DB08 (PciGetDriverProxyWrappedEndpoint.c)
 *     PciRootInitializePmeEvent @ 0x140089744 (PciRootInitializePmeEvent.c)
 *     PciRootStopPmeDispatcher @ 0x1400898D8 (PciRootStopPmeDispatcher.c)
 */

__int64 __fastcall PciRootInitializePmeDispatcher(__int64 a1)
{
  __int64 v2; // r12
  __int64 v3; // r15
  __int64 v4; // rbx
  int v5; // edi
  __int64 v6; // r14
  int i; // esi
  unsigned int v8; // edi
  __int128 *v9; // rsi
  int v10; // ebx
  PVOID *v11; // r15
  _QWORD *Pool2; // rax
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rcx
  __int64 v17; // rdx
  NTSTATUS v18; // eax
  HANDLE v19; // rcx
  __int64 v20; // rbx
  PVOID *v21; // rbx
  __int128 v23; // [rsp+40h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF
  HANDLE ThreadHandle; // [rsp+C8h] [rbp+48h] BYREF
  PVOID Object; // [rsp+D0h] [rbp+50h] BYREF

  memset(&ObjectAttributes, 0, 44);
  v2 = a1 + 1120;
  ThreadHandle = 0LL;
  v3 = a1 + 1120;
  v4 = a1 + 1840;
  v5 = 0;
  v6 = 2LL;
  v23 = 0LL;
  do
  {
    *(_QWORD *)(v4 - 720) = a1;
    for ( i = 0; i < 11; ++i )
      PciRootInitializePmeEvent(v3, (unsigned int)i);
    *(_DWORD *)(v4 + 8) = v5;
    *(_QWORD *)v4 = 0LL;
    v4 += 736LL;
    ++v5;
    v3 += 736LL;
  }
  while ( v5 < 2 );
  v8 = 0;
  v9 = &v23;
  v10 = 0;
  v11 = (PVOID *)(a1 + 1840);
  while ( v10 < 2 )
  {
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = 512;
    ObjectAttributes.ObjectName = 0LL;
    ThreadHandle = 0LL;
    if ( *(_QWORD *)&WPP_MAIN_CB.SectorSize )
    {
      Pool2 = (_QWORD *)ExAllocatePool2(64LL, 136LL, 1114202960LL);
      *(_QWORD *)v9 = Pool2;
      if ( !Pool2 )
      {
        v8 = -1073741670;
LABEL_16:
        v20 = 2LL;
        do
        {
          PciRootStopPmeDispatcher(v2);
          v2 += 736LL;
          --v20;
        }
        while ( v20 );
        break;
      }
      PciGetDriverProxyWrappedEndpoint(Pool2, (__int64)RootPmeEventDispatcherWorker);
      v14 = 736LL * v10;
      *(_QWORD *)(v13 + 8) = v14 + a1 + 1120;
      v15 = v14 + a1 + 1136;
      *(_QWORD *)(v13 + 16) = 1LL;
      v16 = 48LL;
      *(_BYTE *)(v13 + 24) = 0;
      v17 = 11LL;
      *(_WORD *)(v13 + 25) = 0;
      *(_QWORD *)(v13 + 32) = 0LL;
      *(_DWORD *)(v13 + 40) = 11;
      do
      {
        *(_QWORD *)(v13 + v16) = v15;
        v15 += 64LL;
        v16 += 8LL;
        --v17;
      }
      while ( v17 );
      v18 = IoDriverProxyCreateHotSwappableWorkerThread(
              *(_QWORD *)&WPP_MAIN_CB.SectorSize,
              &ThreadHandle,
              0LL,
              &ObjectAttributes,
              0LL,
              0LL,
              v13);
    }
    else
    {
      v18 = PsCreateSystemThread(
              &ThreadHandle,
              0,
              &ObjectAttributes,
              0LL,
              0LL,
              (PKSTART_ROUTINE)RootPmeEventDispatcher,
              (PVOID)(a1 + 736LL * v10 + 1120));
    }
    v8 = v18;
    if ( v18 < 0 )
      goto LABEL_16;
    v8 = 0;
    Object = 0LL;
    ObReferenceObjectByHandle(ThreadHandle, 0x1FFFFFu, 0LL, 0, &Object, 0LL);
    v19 = ThreadHandle;
    *v11 = Object;
    ZwClose(v19);
    ++v10;
    v9 = (__int128 *)((char *)v9 + 8);
    v11 += 92;
  }
  v21 = (PVOID *)&v23;
  do
  {
    if ( *v21 )
    {
      ExFreePoolWithTag(*v21, 0x42696350u);
      *v21 = 0LL;
    }
    ++v21;
    --v6;
  }
  while ( v6 );
  return v8;
}
