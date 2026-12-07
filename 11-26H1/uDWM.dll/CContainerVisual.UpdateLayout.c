/*
 * XREFs of ?UpdateLayout@CContainerVisual@@UEAAJ_N@Z
 * Callers:
 *     ?UpdateLayout@CAccent@@UEAAJ_N@Z
 *     ?UpdateLayout@CBorderSprite@@UEAAJ_N@Z
 *     ?UpdateLayout@CButtonGlyph@@UEAAJ_N@Z
 *     ?UpdateLayout@CCanvasVisual@@UEAAJ_N@Z
 *     ?UpdateLayout@CImage@@UEAAJ_N@Z
 *     ?UpdateLayout@CTopLevelWindow@@UEAAJ_N@Z
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4SWRDirtyFlags@CSecondaryWindowRepresentation@@00$00@@YA?AVDirtyFlags@@XZ
 *     ?GetIterator@VisualCollection@@QEAA?AVVisualCollectionIterator@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?UpdateLayout@CVisual@@UEAAJ_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CContainerVisual::UpdateLayout(CContainerVisual *this, char a2)
{
  __int64 result; // rax
  unsigned int v5; // ebx
  __int64 v6; // rbp
  char v7; // r14
  char v8; // si
  unsigned int v9; // edi
  _DWORD *v10; // rax
  __int64 v11; // r9
  __int64 v12; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v13; // [rsp+3Ch] [rbp-2Ch]
  char v14; // [rsp+40h] [rbp-28h]
  char v15; // [rsp+41h] [rbp-27h]
  int v16; // [rsp+80h] [rbp+18h] BYREF

  result = CVisual::UpdateLayout(this);
  v5 = result;
  if ( (int)result < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, result, 0x26u, 0LL);
    return v5;
  }
  else if ( a2 )
  {
    VisualCollection::GetIterator((__int64)this + 136, (__int64)&v12);
    v6 = v12;
    v7 = v15;
    v8 = v14;
    v9 = v13;
    while ( 1 )
    {
      if ( v8 )
      {
        if ( !v7 )
        {
          ++v9;
        }
      }
      else
      {
        v8 = 1;
        v9 = 0;
      }
      if ( v9 >= *(_DWORD *)(v6 + 32) || v7 )
      {
        break;
      }
      v10 = ___ConvertDirtyEnumToFlag__MW4SWRDirtyFlags_CSecondaryWindowRepresentation__00_00__YA_AVDirtyFlags__XZ(&v16);
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 24LL))(v11, (unsigned int)*v10);
    }
    return v5;
  }
  return result;
}
