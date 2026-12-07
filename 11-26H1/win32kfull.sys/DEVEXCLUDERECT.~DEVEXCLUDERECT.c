/*
 * XREFs of ??1DEVEXCLUDERECT@@QEAA@XZ
 * Callers:
 *     ?GrepDrawEscape@@YAHAEAVXDCOBJ@@HAEBV?$umptr_r@D@@@Z
 *     ?iOpenGLExtEscape@@YAHAEAVXDCOBJ@@HHPEAXH1@Z
 *     ?SpSaveScreenBits@@YA_KPEAU_SURFOBJ@@K_KPEAU_RECTL@@@Z
 * Callees:
 *     ??1BMPDEVOPEN@@QEAA@XZ
 *     ??1REDIROPEN@@QEAA@XZ
 *     ?bBmpUndoMakeOpaque@@YAHPEAVSURFACE@@@Z
 *     ?bUndoMakeOpaque@@YAHPEAVSURFACE@@@Z
 *     vSpUnTearDownSprites
 */

void __fastcall DEVEXCLUDERECT::~DEVEXCLUDERECT(DEVEXCLUDERECT *this)
{
  unsigned int v1; // ebx
  __int64 *v3; // rsi
  __int64 SessionState; // rax
  struct SURFACE *v5; // rcx
  __int64 v6; // rdx
  __int64 *v7; // rsi
  __int64 v8; // rax
  __int64 v9; // rdx
  struct SURFACE *v10; // rcx
  char *v11; // rsi
  __int64 v12; // rdi
  struct SURFACE *v13; // [rsp+30h] [rbp+8h] BYREF
  struct SURFACE *v14; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  if ( *(_DWORD *)this )
  {
    v3 = (__int64 *)*((_QWORD *)this + 4);
    v14 = 0LL;
    SessionState = W32GetSessionState(this);
    if ( v3 )
    {
      v6 = *v3;
      if ( (*(_DWORD *)(*v3 + 36) & 0x4000) != 0 )
      {
        v5 = *(struct SURFACE **)(*(_QWORD *)(SessionState + 96) + 4728LL);
        if ( *(struct SURFACE **)(v6 + 48) == v5 )
        {
          v5 = *(struct SURFACE **)(v6 + 496);
          v14 = v5;
          if ( v5 )
          {
            bUndoMakeOpaque(v5);
          }
        }
      }
    }
    v7 = (__int64 *)*((_QWORD *)this + 4);
    v13 = 0LL;
    v8 = W32GetSessionState(v5);
    if ( v7 )
    {
      v9 = *v7;
      if ( (*(_DWORD *)(*v7 + 36) & 0x4000) != 0 && *(_QWORD *)(v9 + 48) == *(_QWORD *)(*(_QWORD *)(v8 + 96) + 8LL) )
      {
        v10 = *(struct SURFACE **)(v9 + 496);
        v13 = v10;
        if ( v10 )
        {
          bBmpUndoMakeOpaque(v10);
        }
      }
    }
    v11 = (char *)this + 16;
    v12 = *((_QWORD *)this + 1);
    if ( *(_DWORD *)(v12 + 140) )
    {
      do
      {
        vSpUnTearDownSprites(*(_QWORD *)(*(_QWORD *)(v12 + 144) + 8LL * v1++), (__int64)v11, 0);
      }
      while ( v1 < *(_DWORD *)(v12 + 140) );
    }
    else
    {
      vSpUnTearDownSprites(v12, (__int64)v11, 0);
    }
    BMPDEVOPEN::~BMPDEVOPEN(&v13);
    REDIROPEN::~REDIROPEN(&v14);
  }
}
