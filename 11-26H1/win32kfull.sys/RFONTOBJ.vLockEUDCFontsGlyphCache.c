/*
 * XREFs of ?vLockEUDCFontsGlyphCache@RFONTOBJ@@QEAAXH@Z
 * Callers:
 *     ?GrepGetGlyphOutline@@YAKAEAVDCOBJ@@GIPEAU_GLYPHMETRICS@@KPEAXPEAU_MAT2@@H@Z
 *     ?wpgdGetLinkMetricsPlus@RFONTOBJ@@QEAAPEAU_GLYPHDATA@@AEAVXDCOBJ@@PEAVESTROBJ@@PEBG2KPEAHH@Z
 * Callees:
 *     ??$GreAcquireSemaphore@$04PEAVRFONT@@@@YAXPEAVRFONT@@@Z
 *     ??$GrepAcquireLockValidate@$04@@YAXXZ
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?vLockSystemTTGlyphCache@RFONTOBJ@@AEAAXXZ
 */

void __fastcall RFONTOBJ::vLockEUDCFontsGlyphCache(RFONTOBJ *this, int a2)
{
  __int64 v4; // rcx
  unsigned int v5; // eax
  __int64 v6; // r14
  __int64 v7; // r15
  unsigned int v8; // eax
  unsigned int v9; // ecx
  __int64 v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 i; // rbx
  __int64 v18; // rcx
  _QWORD v19[5]; // [rsp+20h] [rbp-28h]
  __int64 v20; // [rsp+50h] [rbp+8h] BYREF

  v4 = *(_QWORD *)this;
  v5 = *(_DWORD *)(v4 + 848);
  if ( v5 <= 0x20 )
  {
    v19[0] = *(_QWORD *)(v4 + 744);
    v19[1] = *(_QWORD *)(v4 + 736);
    v6 = 0LL;
    v7 = v5 + 2;
    while ( 1 )
    {
      v8 = *(unsigned __int8 *)(v6 + *(_QWORD *)this + 864);
      v9 = *(_DWORD *)(*(_QWORD *)this + 848LL);
      if ( v8 < v9 )
      {
        break;
      }
      v13 = v8 - v9;
      if ( (unsigned int)v13 < 2 )
      {
        _mm_lfence();
        v10 = v19[v13];
LABEL_6:
        if ( v10 )
        {
          if ( a2 )
          {
            v11 = *(_QWORD *)(*(_QWORD *)this + 728LL);
            if ( v11 )
            {
              if ( *(_QWORD *)(v11 + 120) < *(_QWORD *)(v10 + 120) )
              {
                RFONTOBJ::vLockSystemTTGlyphCache(this);
              }
            }
          }
          v12 = *(_QWORD *)(v10 + 504);
          EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"RFONT_Cache", v12, 0LL);
          GreAcquireSemaphoreInternal(v12);
          GrepAcquireLockValidate<5>();
          v20 = 0LL;
          RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v20);
        }
      }
      ++v6;
      if ( !--v7 )
      {
        if ( a2 )
        {
          RFONTOBJ::vLockSystemTTGlyphCache(this);
        }
        return;
      }
    }
    _mm_lfence();
    v10 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)this + 752LL) + 8LL * *(unsigned __int8 *)(v6 + *(_QWORD *)this + 864));
    goto LABEL_6;
  }
  if ( a2 )
  {
    RFONTOBJ::vLockSystemTTGlyphCache(this);
  }
  v14 = *(_QWORD *)(*(_QWORD *)this + 736LL);
  if ( v14 )
  {
    GreAcquireSemaphore<5,RFONT *>(v14);
    v20 = 0LL;
    RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v20);
  }
  v15 = *(_QWORD *)(*(_QWORD *)this + 744LL);
  if ( v15 )
  {
    GreAcquireSemaphore<5,RFONT *>(v15);
    v20 = 0LL;
    RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v20);
  }
  v16 = *(_QWORD *)this;
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(*(_QWORD *)this + 848LL); i = (unsigned int)(i + 1) )
  {
    v18 = *(_QWORD *)(*(_QWORD *)(v16 + 752) + 8 * i);
    if ( v18 )
    {
      GreAcquireSemaphore<5,RFONT *>(v18);
      v20 = 0LL;
      RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v20);
    }
    v16 = *(_QWORD *)this;
  }
}
