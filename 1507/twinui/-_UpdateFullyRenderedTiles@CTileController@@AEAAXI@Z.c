/*
 * XREFs of ?_UpdateFullyRenderedTiles@CTileController@@AEAAXI@Z @ 0x18059204C
 * Callers:
 *     ?OnTileRetryNeeded@CTileController@@UEAAJPEBGJ@Z @ 0x18058E7B0 (-OnTileRetryNeeded@CTileController@@UEAAJPEBGJ@Z.c)
 *     ?_RealizeTile@CTileController@@AEAAJI@Z @ 0x1805914D4 (-_RealizeTile@CTileController@@AEAAJI@Z.c)
 *     ?_UpdateTileData@CTileController@@AEAAJPEAUITileData@@@Z @ 0x18059236C (-_UpdateTileData@CTileController@@AEAAJPEAUITileData@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Add@?$CSet@I@@QEAAJAEBI@Z @ 0x1802B3EFC (-Add@-$CSet@I@@QEAAJAEBI@Z.c)
 *     ?Contains@?$CSet@I@@QEBAJAEBI@Z @ 0x1802B4088 (-Contains@-$CSet@I@@QEBAJAEBI@Z.c)
 */

void __fastcall CTileController::_UpdateFullyRenderedTiles(CTileController *this, int a2)
{
  __int64 *v2; // rbx
  unsigned int v4; // eax
  unsigned int *v5; // rcx
  __int64 v6; // rsi
  __int64 v7; // rdx
  char v8; // si
  int v9; // [rsp+38h] [rbp+10h] BYREF

  v9 = a2;
  v2 = (__int64 *)((char *)this + 208);
  if ( (int)CSet<unsigned int>::Contains((__int64 *)this + 26, (__int64)&v9) < 0 )
  {
    CSet<unsigned int>::Add(v2, (__int64)&v9);
    v4 = *v2 ? *(_DWORD *)*v2 : 0;
    v5 = (unsigned int *)*((_QWORD *)this + 23);
    if ( !v5 || v4 >= *v5 )
    {
      *((_DWORD *)this + 34) &= ~8u;
      *((_BYTE *)this + 140) = 1;
      if ( !*((_BYTE *)this + 473) )
      {
        v6 = *((_QWORD *)this + 11);
        if ( v6 )
        {
          *((_BYTE *)this + 473) = 1;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 48LL))(v6);
          if ( !*((_BYTE *)this + 474) )
          {
            v8 = *((_BYTE *)this + 136) & 1;
            *((_BYTE *)this + 474) = v8 != 0;
            LOBYTE(v7) = v8;
            (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 8) + 56LL))(*((_QWORD *)this + 8), v7);
          }
        }
      }
    }
  }
}
