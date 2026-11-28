/*
 * XREFs of ?_GetFirstFastBackEntry@CTravelLog@@IEAAJPEAPEAVCTravelEntry@@@Z @ 0x180458ECC
 * Callers:
 *     ?FastBack@CTravelLog@@UEAAJPEAUIUnknown@@@Z @ 0x180457F50 (-FastBack@CTravelLog@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?GetFirstFastBackEntry@CTravelLog@@UEAAJPEAPEAUITravelEntry@@@Z @ 0x1804580E0 (-GetFirstFastBackEntry@CTravelLog@@UEAAJPEAPEAUITravelEntry@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTravelLog::_GetFirstFastBackEntry(CTravelLog *this, struct CTravelEntry **a2)
{
  __int64 v2; // r10
  unsigned int v3; // r9d
  __int64 v4; // r10
  volatile signed __int32 *v5; // r8
  unsigned int v6; // r11d
  int v7; // eax
  unsigned int v8; // ecx
  volatile signed __int32 *v9; // rax

  v2 = *((_QWORD *)this + 5);
  v3 = -2147467259;
  *a2 = 0LL;
  if ( v2 )
  {
    v4 = *(_QWORD *)(v2 + 120);
    v5 = 0LL;
    v6 = 0;
    if ( v4 )
    {
      do
      {
        v7 = *(_DWORD *)(v4 + 136);
        v8 = (v7 & 7) != 0;
        if ( (v7 & 0x40000000) != 0 )
          v8 = 2;
        v9 = (volatile signed __int32 *)v4;
        v4 = *(_QWORD *)(v4 + 120);
        if ( v8 <= v6 )
        {
          v9 = v5;
          v8 = v6;
        }
        v5 = v9;
        v6 = v8;
      }
      while ( v4 );
      if ( v9 )
      {
        _InterlockedIncrement(v9 + 8);
        *a2 = (struct CTravelEntry *)v9;
        return 0;
      }
    }
  }
  return v3;
}
