/*
 * XREFs of ?vUnMap@DEVLOCKBLTOBJ@@QEAAXXZ
 * Callers:
 *     ??1DEVLOCKBLTOBJ@@QEAA@XZ
 *     ?vUnLock@DEVLOCKBLTOBJ@@QEAAXXZ
 * Callees:
 *     ?bUnHookBmpDrv@@YAHAEAVXDCOBJ@@@Z
 *     ?bUnHookRedir@@YAHAEAVXDCOBJ@@@Z
 *     ?bUnMapSrcSurfaceView@DEVLOCKBLTOBJ@@QEAAHXZ
 */

void __fastcall DEVLOCKBLTOBJ::vUnMap(DEVLOCKBLTOBJ *this)
{
  int v1; // eax
  __int64 v3; // rcx
  __int64 v4; // rcx
  int v5; // eax
  char *v6; // rsi
  int v7; // eax
  __int64 v8; // rcx
  struct XDCOBJ *v9; // rsi
  __int64 v10; // rcx
  signed __int32 v11[8]; // [rsp+0h] [rbp-38h] BYREF
  __int64 v12; // [rsp+28h] [rbp-10h]

  v1 = *((_DWORD *)this + 18);
  if ( (v1 & 0x8000) != 0 )
  {
    v9 = (DEVLOCKBLTOBJ *)((char *)this + 80);
    if ( *((_QWORD *)this + 10) && *((_BYTE *)this + 177) )
    {
      if ( (v1 & 0x400) != 0 )
      {
        bUnHookRedir((DEVLOCKBLTOBJ *)((char *)this + 80));
        *((_DWORD *)this + 18) &= ~0x400u;
        v1 = *((_DWORD *)this + 18);
      }
      if ( (v1 & 0x2000) != 0 )
      {
        bUnHookBmpDrv(v9);
        *((_DWORD *)this + 18) &= ~0x2000u;
        v1 = *((_DWORD *)this + 18);
      }
      if ( (v1 & 0x1000) != 0 )
      {
        if ( (*(_DWORD *)(*(_QWORD *)v9 + 44LL) & 1) == 0 )
        {
          v10 = *(_QWORD *)(*(_QWORD *)v9 + 496LL);
          if ( v10 )
          {
            SURFACE::bUnMap(v10);
          }
        }
        *(_DWORD *)(*(_QWORD *)v9 + 44LL) &= ~1u;
      }
    }
    _InterlockedOr(v11, 0);
    if ( *((_QWORD *)this + 23) && *((_BYTE *)this + 281) )
    {
      DEVLOCKBLTOBJ::bUnMapSrcSurfaceView(this);
    }
  }
  else
  {
    v3 = *((_QWORD *)this + 23);
    if ( v3 && *((_BYTE *)this + 281) && (v1 & 0x1000) != 0 )
    {
      if ( (*(_DWORD *)(v3 + 44) & 1) == 0 )
      {
        v4 = *(_QWORD *)(v3 + 496);
        if ( *((_QWORD *)this + 43) != v4 )
        {
          LODWORD(v12) = 0;
          GrepCaptureLiveMemoryDump(400LL, 57LL, 2LL, 0LL, 0LL, v12);
          v4 = *((_QWORD *)this + 43);
          *((_QWORD *)this + 43) = 0LL;
        }
        if ( v4 )
        {
          v5 = *((_DWORD *)this + 18);
          if ( (v5 & 0x1000000) != 0 )
          {
            *((_DWORD *)this + 18) = v5 & 0xFEFFFFFF;
            SURFACE::bUnMap(v4);
          }
          else
          {
            LODWORD(v12) = 0;
            GrepCaptureLiveMemoryDump(400LL, 57LL, 3LL, 0LL, 0LL, v12);
          }
        }
      }
      *(_DWORD *)(*((_QWORD *)this + 23) + 44LL) &= ~1u;
    }
    _InterlockedOr(v11, 0);
    v6 = (char *)this + 80;
    if ( *((_QWORD *)this + 10) && *((_BYTE *)this + 177) )
    {
      v7 = *((_DWORD *)this + 18);
      if ( (v7 & 0x400) != 0 )
      {
        bUnHookRedir((DEVLOCKBLTOBJ *)((char *)this + 80));
        *((_DWORD *)this + 18) &= ~0x400u;
        v7 = *((_DWORD *)this + 18);
      }
      if ( (v7 & 0x2000) != 0 )
      {
        bUnHookBmpDrv((DEVLOCKBLTOBJ *)((char *)this + 80));
        *((_DWORD *)this + 18) &= ~0x2000u;
        v7 = *((_DWORD *)this + 18);
      }
      if ( (v7 & 0x1000) != 0 )
      {
        if ( (*(_DWORD *)(*(_QWORD *)v6 + 44LL) & 1) == 0 )
        {
          v8 = *(_QWORD *)(*(_QWORD *)v6 + 496LL);
          if ( v8 )
          {
            SURFACE::bUnMap(v8);
          }
        }
        *(_DWORD *)(*(_QWORD *)v6 + 44LL) &= ~1u;
      }
    }
  }
}
