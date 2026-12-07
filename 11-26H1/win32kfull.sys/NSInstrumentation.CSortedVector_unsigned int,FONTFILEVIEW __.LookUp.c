/*
 * XREFs of ?LookUp@?$CSortedVector@IPEAUFONTFILEVIEW@@@NSInstrumentation@@QEAA_NAEBIPEAPEAUFONTFILEVIEW@@@Z
 * Callers:
 *     ?UmfdEscEngGetFileChangeTime@@YAXPEAUtagUMFD_ESCAPE_ARGUMENT@@@Z
 *     ?UmfdEscEngGetFilePath@@YAXPEAUtagUMFD_ESCAPE_ARGUMENT@@@Z
 *     ?UmfdEscEngMapFontFileFD@@YAXPEAUtagUMFD_ESCAPE_ARGUMENT@@@Z
 *     ?UmfdEscParseFontResources@@YAXPEAUtagUMFD_ESCAPE_ARGUMENT@@@Z
 *     ?UmfdInsertFontFileViewForLookup@@YAHPEAPEAUFONTFILEVIEW@@I@Z
 * Callees:
 *     <none>
 */

char __fastcall NSInstrumentation::CSortedVector<unsigned int,FONTFILEVIEW *>::LookUp(
        volatile signed __int32 *PushLock,
        unsigned int *a2,
        _QWORD *a3)
{
  int i; // eax
  unsigned __int64 v7; // r8
  unsigned int v8; // r11d
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // rdx
  unsigned __int64 v13; // rdx

  _InterlockedAdd(PushLock + 6, 1u);
  for ( i = *((_DWORD *)PushLock + 7); i; i = *((_DWORD *)PushLock + 7) )
  {
    if ( _InterlockedDecrement(PushLock + 6) <= 0
      && *((_DWORD *)PushLock + 7)
      && _InterlockedCompareExchange(PushLock + 4, 1, 0) == -1 )
    {
      _InterlockedExchange(PushLock + 4, 1);
      KeSetEvent(*((PRKEVENT *)PushLock + 1), 0, 0);
    }
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx((PULONG_PTR)PushLock, 0);
    ExReleasePushLockSharedEx((PULONG_PTR)PushLock, 0);
    KeLeaveCriticalRegion();
    _InterlockedAdd(PushLock + 6, 1u);
  }
  v7 = *((_QWORD *)PushLock + 5);
  if ( !v7 )
  {
    goto LABEL_29;
  }
  v8 = *a2;
  v9 = 0LL;
  v10 = *((_QWORD *)PushLock + 6);
  v11 = *((_QWORD *)PushLock + 5);
  do
  {
    if ( *(_DWORD *)(v10 + 16 * ((v11 >> 1) + v9)) < v8 )
    {
      v9 += (v11 >> 1) + 1;
      v11 += -1LL - (v11 >> 1);
    }
    else
    {
      v11 >>= 1;
    }
  }
  while ( v11 );
  if ( v9 < v7 && (v13 = v10 + 16 * v9, *(_DWORD *)v13 == v8) && v13 )
  {
    *a3 = *(_QWORD *)(v13 + 8);
    if ( _InterlockedDecrement(PushLock + 6) <= 0
      && *((_DWORD *)PushLock + 7)
      && _InterlockedCompareExchange(PushLock + 4, 1, 0) == -1 )
    {
      _InterlockedExchange(PushLock + 4, 1);
      KeSetEvent(*((PRKEVENT *)PushLock + 1), 0, 0);
    }
    return 1;
  }
  else
  {
LABEL_29:
    if ( _InterlockedDecrement(PushLock + 6) <= 0
      && *((_DWORD *)PushLock + 7)
      && _InterlockedCompareExchange(PushLock + 4, 1, 0) == -1 )
    {
      _InterlockedExchange(PushLock + 4, 1);
      KeSetEvent(*((PRKEVENT *)PushLock + 1), 0, 0);
    }
    return 0;
  }
}
