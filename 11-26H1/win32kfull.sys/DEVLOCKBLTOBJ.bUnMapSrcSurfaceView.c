/*
 * XREFs of ?bUnMapSrcSurfaceView@DEVLOCKBLTOBJ@@QEAAHXZ
 * Callers:
 *     ?bLock@DEVLOCKBLTOBJ@@QEAAHAEAVXDCOBJ@@0@Z
 *     ?bPrepareTrgDco@DEVLOCKBLTOBJ@@QEAAHPEAVXDCOBJ@@H@Z
 *     ?vUnMap@DEVLOCKBLTOBJ@@QEAAXXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall DEVLOCKBLTOBJ::bUnMapSrcSurfaceView(DEVLOCKBLTOBJ *this)
{
  unsigned int v2; // edi
  __int64 v3; // rcx
  __int64 v4; // rcx
  int v5; // eax
  __int64 v7; // [rsp+28h] [rbp-10h]

  v2 = 1;
  v3 = *((_QWORD *)this + 23);
  if ( v3 && *((_BYTE *)this + 281) && (*((_DWORD *)this + 18) & 0x1000) != 0 )
  {
    if ( (*(_DWORD *)(v3 + 44) & 1) == 0 )
    {
      v4 = *(_QWORD *)(v3 + 496);
      if ( *((_QWORD *)this + 43) != v4 )
      {
        LODWORD(v7) = 0;
        GrepCaptureLiveMemoryDump(400LL, 57LL, 2LL, 0LL, 0LL, v7);
        v4 = *((_QWORD *)this + 43);
        *((_QWORD *)this + 43) = 0LL;
      }
      if ( v4 )
      {
        v5 = *((_DWORD *)this + 18);
        if ( (v5 & 0x1000000) != 0 )
        {
          *((_DWORD *)this + 18) = v5 & 0xFEFFFFFF;
          v2 = SURFACE::bUnMap(v4);
        }
        else
        {
          LODWORD(v7) = 0;
          GrepCaptureLiveMemoryDump(400LL, 57LL, 3LL, 0LL, 0LL, v7);
        }
      }
    }
    *(_DWORD *)(*((_QWORD *)this + 23) + 44LL) &= ~1u;
  }
  return v2;
}
