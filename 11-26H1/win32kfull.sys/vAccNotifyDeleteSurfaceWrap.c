/*
 * XREFs of vAccNotifyDeleteSurfaceWrap
 * Callers:
 *     <none>
 * Callees:
 *     ??0DEVLOCKOBJ@@QEAA@AEAVPDEVOBJ@@@Z
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ?bIsDefault@SURFACE@@QEBA_NXZ
 *     ?bStockSurface@SURFACE@@QEAAHXZ
 *     ?vAccNotify@@YAXPEAU_SURFOBJ@@KPEAX@Z
 */

void __fastcall vAccNotifyDeleteSurfaceWrap(SURFACE *this, __int64 a2)
{
  __int64 v3; // rcx
  unsigned __int64 v4; // rsi
  __int64 v5; // rdi
  int v6; // ecx
  _BYTE v7[160]; // [rsp+20h] [rbp-A8h] BYREF
  __int64 v8; // [rsp+D8h] [rbp+10h] BYREF

  v3 = *(_QWORD *)(W32GetSessionState(this, a2) + 96);
  if ( *(_QWORD *)(v3 + 8) || *(_QWORD *)(v3 + 4728) )
  {
    v4 = (unsigned __int64)this + 24;
    v5 = *((_QWORD *)this + 6);
    v8 = v5;
    if ( v5 )
    {
      DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v7, (struct PDEVOBJ *)&v8);
      v6 = *(_DWORD *)(v5 + 40);
      if ( (v6 & 0x20000000) == 0 && !_bittest((const signed __int32 *)(v5 + 2112), 0xFu)
        || (v6 & 0x20000) == 0
        && _bittest((const signed __int32 *)(v5 + 2112), 0xFu)
        && (*((_DWORD *)this + 28) & 0x400000) != 0
        && *(_QWORD *)v4 )
      {
        DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v7);
        return;
      }
      DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v7);
    }
    else if ( SURFACE::bIsDefault(this)
           || SURFACE::bStockSurface(this)
           || (*((_DWORD *)this + 28) & 0x4040000) != 0x4000000 )
    {
      return;
    }
    vAccNotify((struct _SURFOBJ *)(v4 & -(__int64)(this != 0LL)), 8u, 0LL);
  }
}
