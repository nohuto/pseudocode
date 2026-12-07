/*
 * XREFs of ?UpdateClientArea@CWindowIconic@@AEAAJXZ
 * Callers:
 *     ?OnIconUpdated@CWindowIconic@@QEAAJ_N@Z
 *     ?SetRepresentationType@CWindowIconic@@QEAAJW4IconicRepresentationType@@_N@Z
 *     ?UpdateSizeOrMargins@CWindowIconic@@AEAAJ_N@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetInsetFromParentLeft@CVisual@@QEAAXH@Z
 *     ?SetInsetFromParentTop@CVisual@@QEAAXH@Z
 *     ?SetSize@CVisual@@QEAAXPEBUtagSIZE@@@Z
 *     ?Show@CIconicSprite@@QEAAJ_N@Z
 */

__int64 __fastcall CWindowIconic::UpdateClientArea(CWindowIconic *this)
{
  _DWORD *v1; // r8
  char v3; // di
  int v4; // edx
  int v5; // ecx
  LONG v6; // esi
  LONG v7; // ebp
  int v8; // edx
  int v9; // eax
  int v10; // ecx
  CVisual *v11; // rcx
  __int64 v12; // r8
  int v13; // ecx
  int v14; // ecx
  LONG v15; // edx
  CVisual *v16; // rcx
  struct tagSIZE v17; // rdx
  struct tagSIZE *v18; // r8
  signed __int32 v19; // eax
  unsigned __int32 v20; // ebx
  struct tagSIZE v22; // [rsp+40h] [rbp+8h] BYREF

  v1 = (_DWORD *)*((_QWORD *)this + 10);
  v3 = 0;
  v4 = 0;
  v5 = 0;
  v6 = 0;
  v7 = 0;
  if ( v1[57] - v1[55] >= 0 )
  {
    v4 = v1[57] - v1[55];
  }
  v8 = v4 - v1[68] - v1[67];
  if ( v8 >= 0 )
  {
    v6 = v8;
  }
  v9 = v1[58] - v1[56];
  v22.cx = v6;
  if ( v9 >= 0 )
  {
    v5 = v9;
  }
  v10 = v5 - v1[70] - v1[69];
  if ( v10 >= 0 )
  {
    v7 = v10;
  }
  v11 = (CVisual *)*((_QWORD *)this + 13);
  v22.cy = v7;
  CVisual::SetSize(v11, &v22);
  v13 = *((_DWORD *)this + 4);
  if ( v13 && (v14 = v13 - 1) != 0 )
  {
    if ( v14 != 1 )
    {
      goto LABEL_17;
    }
    CVisual::SetInsetFromParentLeft(*((CVisual **)this + 12), 0);
    v15 = 0;
  }
  else
  {
    v16 = (CVisual *)*((_QWORD *)this + 12);
    v17.cx = 0;
    v3 = 1;
    v22 = 0LL;
    v18 = (struct tagSIZE *)*((_QWORD *)v16 + 29);
    if ( v18 )
    {
      v17 = v18[16];
      v22 = v17;
    }
    CVisual::SetInsetFromParentLeft(v16, (v6 - v17.cx) / 2);
    v15 = (v7 - v22.cy) / 2;
  }
  CVisual::SetInsetFromParentTop(*((CVisual **)this + 12), v15);
LABEL_17:
  v19 = CIconicSprite::Show(*((CIconicSprite **)this + 13), v3, v12);
  v20 = v19;
  if ( v19 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v19, 0x155u, 0LL);
  }
  return v20;
}
