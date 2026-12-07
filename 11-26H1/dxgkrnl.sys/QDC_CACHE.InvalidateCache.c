/*
 * XREFs of ?InvalidateCache@QDC_CACHE@@QEAAX_N@Z
 * Callers:
 *     ?ClearAllDisplayState@DISPLAY_SOURCE@@QEAAXXZ
 *     DxgkInvalidateQdcCacheOnlyDatabase
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 */

void __fastcall QDC_CACHE::InvalidateCache(QDC_CACHE *this, __int64 a2, __int64 a3)
{
  char v3; // di
  __int64 v5; // r8
  char *v6; // rcx
  __int64 v7; // rdx
  bool v8; // zf
  _BYTE v9[24]; // [rsp+20h] [rbp-18h] BYREF

  v3 = a2;
  if ( *(_BYTE *)this )
  {
    WdLogNewEntry5_WdTrace(this, a2, a3);
    WdLogGlobalForLineNumber = 189;
  }
  else
  {
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v9, (QDC_CACHE *)((char *)this + 8), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v9);
    v6 = (char *)this + 56;
    LODWORD(v7) = 18;
    do
    {
      if ( !v3 || (*((_DWORD *)v6 + 1) & 4) != 0 )
      {
        *v6 = 0;
      }
      v6 += 32;
      v8 = (_DWORD)v7 == 1;
      v7 = (unsigned int)(v7 - 1);
    }
    while ( !v8 );
    ++*((_DWORD *)this + 158);
    WdLogNewEntry5_WdTrace(v6, v7, v5);
    WdLogGlobalForLineNumber = 215;
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v9);
  }
}
