/*
 * XREFs of ?ConnectToParent@CVisual@@QEAAJ_N@Z
 * Callers:
 *     ?ShowWindow@CTopLevelWindow@@QEAAJ_N@Z
 * Callees:
 *     ?CompNodeDisconnectChild@VisualCollection@@AEAAJPEAVCVisual@@@Z
 *     ?CompNodeReconnectChild@VisualCollection@@AEAAJPEAVCVisual@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CVisual::ConnectToParent(CVisual *this, char a2)
{
  unsigned __int32 v2; // ebx
  __int64 v4; // rax
  bool v5; // zf
  VisualCollection *v7; // rcx
  signed __int32 v8; // eax
  signed __int32 v9; // eax

  v2 = 0;
  if ( ((*((_BYTE *)this + 36) & 4) != 0) != a2 )
  {
    v4 = *((_QWORD *)this + 3);
    v5 = a2 == 0;
    *((_BYTE *)this + 36) = (4 * a2) | *((_BYTE *)this + 36) & 0xFB;
    v7 = (VisualCollection *)(v4 + 136);
    if ( v5 )
    {
      v8 = VisualCollection::CompNodeDisconnectChild(v7, (struct CVisualProxy **)this);
      v2 = v8;
      if ( v8 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0x367u, 0LL);
      }
    }
    else
    {
      v9 = VisualCollection::CompNodeReconnectChild(v7, (struct CVisualProxy **)this);
      v2 = v9;
      if ( v9 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v9, 0x363u, 0LL);
      }
    }
  }
  return v2;
}
