/*
 * XREFs of PoVolumeDevice
 * Callers:
 *     IoCreateDevice
 *     IoVerifyVolume
 * Callees:
 *     ExAcquireFastMutex
 *     KeReleaseGuardedMutex
 *     PopGetDope
 */

void __fastcall PoVolumeDevice(__int64 a1)
{
  __int64 Dope; // rbx
  _QWORD *v2; // rcx
  _QWORD *v3; // rax

  Dope = PopGetDope(a1);
  if ( Dope )
  {
    ExAcquireFastMutex(&PopVolumeLock);
    v2 = (_QWORD *)(Dope + 80);
    if ( !*(_QWORD *)(Dope + 80) )
    {
      v3 = (_QWORD *)qword_140F11BC8;
      if ( *(__int64 **)qword_140F11BC8 != &PopVolumeDevices )
      {
        __fastfail(3u);
      }
      *v2 = &PopVolumeDevices;
      *(_QWORD *)(Dope + 88) = v3;
      *v3 = v2;
      qword_140F11BC8 = Dope + 80;
    }
    KeReleaseGuardedMutex(&PopVolumeLock);
  }
}
