/*
 * XREFs of ??1ThreadRestrictNewHandlesRegion@@QEAA@XZ
 * Callers:
 *     ?bMakeSurface@PDEVOBJ@@QEAAHPEAUHSURF__@@@Z
 *     ?GrepCreateCompatibleDC@@YAPEAUHDC__@@AEAVOPTAPIDCOBJ@@@Z
 *     ?MulEnableSurface@@YAPEAUHSURF__@@PEAUDHPDEV__@@@Z
 *     bMigrateSurfaceForConversion
 *     GreCreatePatternBrushInternal
 * Callees:
 *     ?GrepCaptureLiveMemoryDump@@YAXK_K000W4GrepCaptureLiveMemoryDumpOptions@@@Z
 *     ?HmgpThreadUnrestrictHandle@@YAXI@Z
 *     GreDeleteFastMutex
 */

void __fastcall ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion(ThreadRestrictNewHandlesRegion *this)
{
  __int64 v2; // rcx
  ThreadRestrictNewHandlesRegion *v3; // rcx
  unsigned __int64 v5; // rsi
  unsigned __int64 *i; // rdi
  char *v7; // rcx

  v2 = *(_QWORD *)this;
  if ( v2 )
  {
    v3 = *(ThreadRestrictNewHandlesRegion **)(v2 + 328);
    if ( v3 )
    {
      if ( (*((_QWORD *)v3 + 2))-- == 1LL )
      {
        if ( this == v3 )
        {
          v5 = 0LL;
          for ( i = (unsigned __int64 *)((char *)this + 24); v5 < *i; ++v5 )
          {
            HmgpThreadUnrestrictHandle(*(_DWORD *)(*((_QWORD *)this + 5) + 4 * v5));
          }
        }
        else
        {
          GrepCaptureLiveMemoryDump(0x190u, 52LL, 2LL, (__int64)this, (__int64)v3, 0);
          i = (unsigned __int64 *)((char *)this + 24);
        }
        *(_QWORD *)(*(_QWORD *)this + 328LL) = *((_QWORD *)this + 1);
        v7 = (char *)*((_QWORD *)this + 5);
        *i = 0LL;
        if ( v7 != (char *)this + 48 )
        {
          GreDeleteFastMutex(v7);
          *((_QWORD *)this + 5) = (char *)this + 48;
        }
      }
      else if ( this == v3 )
      {
        GrepCaptureLiveMemoryDump(0x190u, 52LL, 1LL, (__int64)this, (__int64)v3, 0);
      }
    }
    else
    {
      GrepCaptureLiveMemoryDump(0x190u, 52LL, 0LL, (__int64)this, 0LL, 0);
    }
  }
}
