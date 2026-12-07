/*
 * XREFs of VidSchiExecuteMmIoFlipAtISR
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     VidSchiUpdateCurrentIsrFrameTime
 */

char __fastcall VidSchiExecuteMmIoFlipAtISR(unsigned int *a1)
{
  unsigned int *v1; // rdi
  __int64 v3; // r8
  __int64 v4; // rdx

  v1 = a1 + 2;
  a1[530] = ((__int64 (__fastcall *)(_QWORD, unsigned int *))DxgCoreInterface[32])(
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 16LL) + 3232LL),
              a1 + 2);
  if ( (a1[140] & 2) != 0 )
  {
    VidSchiUpdateCurrentIsrFrameTime(*(_QWORD *)a1, *(_QWORD *)(*(_QWORD *)a1 + 8LL * *v1 + 3448), 0);
    v3 = *v1;
    v4 = *(_QWORD *)a1;
    *((_QWORD *)a1 + 267) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 8 * v3 + 3448) + 44304LL);
    *((_QWORD *)a1 + 266) = *(_QWORD *)(*(_QWORD *)(v4 + 8 * v3 + 3448) + 44312LL);
  }
  return 1;
}
