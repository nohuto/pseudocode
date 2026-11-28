/*
 * XREFs of FlpSegmentGsoNbl @ 0x1401B1FC4
 * Callers:
 *     FlpPrepareSendNblsForFlush @ 0x1401B1B2C (FlpPrepareSendNblsForFlush.c)
 * Callees:
 *     SegLibCreateMultiNbNblClone @ 0x140070790 (SegLibCreateMultiNbNblClone.c)
 *     SegLibCreateMultiNbNblUsoClone @ 0x140073450 (SegLibCreateMultiNbNblUsoClone.c)
 */

__int64 __fastcall FlpSegmentGsoNbl(
        struct _NET_BUFFER_LIST *a1,
        __int16 a2,
        __int64 a3,
        char a4,
        __int16 a5,
        _QWORD *a6)
{
  _QWORD *v6; // rbx
  __int64 v8; // rcx
  int MultiNbNblClone; // eax
  unsigned int v10; // esi
  int v12; // [rsp+28h] [rbp-31h]
  int v13; // [rsp+30h] [rbp-29h]
  int v14; // [rsp+38h] [rbp-21h]
  __int64 v15; // [rsp+48h] [rbp-11h]
  __int64 v16[2]; // [rsp+60h] [rbp+7h] BYREF
  __int128 v17; // [rsp+70h] [rbp+17h]
  __int64 v18; // [rsp+B8h] [rbp+5Fh] BYREF

  v6 = a6;
  v17 = 0LL;
  WORD4(v17) = a5;
  LODWORD(v18) = 0;
  BYTE10(v17) = a2 == 23;
  v15 = (__int64)a6;
  v8 = qword_14022B010;
  *a6 = 0LL;
  BYTE11(v17) = 1;
  *(_OWORD *)v16 = 0LL;
  LOWORD(v16[0]) = 2;
  if ( (_DWORD)a3 == 6 )
  {
    if ( a2 == 2 )
      v8 = *(_QWORD *)&qword_14022B330;
    MultiNbNblClone = SegLibCreateMultiNbNblClone(
                        v8,
                        (__int64)a1,
                        a3,
                        a4,
                        (unsigned __int16 *)v16,
                        v12,
                        v13,
                        v14,
                        0,
                        v15,
                        (__int64)&v18);
  }
  else
  {
    if ( a2 == 2 )
      v8 = *(_QWORD *)&qword_14022B330;
    MultiNbNblClone = SegLibCreateMultiNbNblUsoClone(
                        v8,
                        a1,
                        a3,
                        a4,
                        (__int16 *)v16,
                        v12,
                        v13,
                        v14,
                        0,
                        v15,
                        (__int64)&v18);
  }
  v10 = MultiNbNblClone;
  if ( MultiNbNblClone >= 0 )
  {
    NetioInitializeNetBufferListContextPrimitive(*v6, a1, FlpSegLibNblCompletionRoutine, (unsigned int)v18);
    *(_QWORD *)(*v6 + 120LL) = a1->SourceHandle;
  }
  return v10;
}
