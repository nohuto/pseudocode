/*
 * XREFs of MiFinalizeLagePageImageMapping
 * Callers:
 *     MiMapViewOfSection
 * Callees:
 *     MiMapViewOfImageSection
 *     MiModeCopyExceptionFilterEx
 *     MiUnmapViewOfSection
 *     RtlCopyToUserFromUser
 */

__int64 __fastcall MiFinalizeLagePageImageMapping(
        void *a1,
        __int64 a2,
        volatile void *a3,
        void *a4,
        void *a5,
        int a6,
        int a7)
{
  int v9; // edi
  volatile void *Source; // [rsp+40h] [rbp-18h] BYREF

  v9 = MiMapViewOfImageSection(a1, a2, (__int64 *)&Source, a4, a5, a6, a7, 4, 0LL);
  if ( v9 >= 0 )
  {
    RtlCopyToUserFromUser(a3, Source, *(_QWORD *)(a2 + 24));
  }
  if ( Source )
  {
    MiUnmapViewOfSection(*(_KPROCESS **)(a2 + 88), (__int64)Source, 0, 0);
  }
  return (unsigned int)v9;
}
