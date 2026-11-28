/*
 * XREFs of HidpGetCollectionInformation @ 0x18000F870
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x180007710 (HidpIrpMajorDeviceControl.c)
 *     HidpFdoInitializeCollection @ 0x180040B08 (HidpFdoInitializeCollection.c)
 * Callees:
 *     TraceLoggingGetCollectionDescFailed @ 0x18001DD34 (TraceLoggingGetCollectionDescFailed.c)
 *     memmove @ 0x180028140 (memmove.c)
 */

__int64 __fastcall HidpGetCollectionInformation(__int64 a1, unsigned int a2, void *a3, unsigned int *a4)
{
  __int64 v4; // r11
  __int64 v5; // rax
  __int64 v9; // r8
  int v10; // eax
  unsigned int v11; // ebx
  size_t v12; // r8
  char v13; // cl
  __int16 v14; // ax
  __int64 Src; // [rsp+20h] [rbp-18h] BYREF
  int v17; // [rsp+28h] [rbp-10h]

  v4 = *(_QWORD *)(a1 + 160);
  v5 = 0LL;
  Src = 0LL;
  v17 = 0;
  if ( v4 )
  {
    while ( (unsigned int)v5 < *(_DWORD *)(a1 + 168) )
    {
      v9 = v4 + 40 * v5;
      if ( *(unsigned __int8 *)(v9 + 4) == a2 )
      {
        if ( !v9 )
          break;
        v10 = *(unsigned __int16 *)(v9 + 26);
        v11 = *a4;
        v12 = 12LL;
        LODWORD(Src) = v10;
        if ( v11 < 0xC )
          v12 = v11;
        v13 = *(_BYTE *)(*(_QWORD *)(a1 + 8) + 296LL);
        HIWORD(Src) = *(_WORD *)(a1 + 108);
        LOWORD(v17) = *(_WORD *)(a1 + 110);
        v14 = *(_WORD *)(a1 + 112);
        BYTE4(Src) = v13;
        HIWORD(v17) = v14;
        memmove(a3, &Src, v12);
        *a4 = 12;
        return v11 < 0xC ? 0xC0000206 : 0;
      }
      v5 = (unsigned int)(v5 + 1);
    }
  }
  TraceLoggingGetCollectionDescFailed(a1, a2);
  return 3221225534LL;
}
