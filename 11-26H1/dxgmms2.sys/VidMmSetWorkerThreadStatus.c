/*
 * XREFs of VidMmSetWorkerThreadStatus
 * Callers:
 *     VidMmWorkerThreadProc
 * Callees:
 *     ?VidMmiQuerySystemTime@@YA_JXZ
 */

LONG __fastcall VidMmSetWorkerThreadStatus(__int64 *a1, char a2)
{
  _KEVENT *v4; // rcx
  __int64 v6; // rbx
  __int64 v7; // rbx

  if ( a2 == 6 )
  {
    v6 = *a1;
    *(_QWORD *)(v6 + 40184) = VidMmiQuerySystemTime();
    *(_QWORD *)(v6 + 40192) = 0LL;
    v7 = *a1;
    *(_QWORD *)(v7 + 40224) = VidMmiQuerySystemTime();
    *(_QWORD *)(v7 + 40232) = 0LL;
  }
  v4 = (_KEVENT *)(a1[3] + 48);
  *((_BYTE *)a1 + 212) = a2;
  return KeSetEvent(v4, 0, 0);
}
