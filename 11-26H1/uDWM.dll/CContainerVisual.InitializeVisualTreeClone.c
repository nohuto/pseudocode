/*
 * XREFs of ?InitializeVisualTreeClone@CContainerVisual@@QEAAJPEAV1@W4CloneOptions@@@Z
 * Callers:
 *     ?CloneVisualTree@CCanvasVisual@@UEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 *     ?CloneVisualTree@CContainerVisual@@UEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 *     ?CloneVisualTree@CSpriteVisual@@UEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 *     ?InitializeVisualTreeClone@CButton@@QEAAJPEAV1@W4CloneOptions@@@Z
 *     ?InitializeVisualTreeClone@CDWriteText@@IEAAJPEAV1@W4CloneOptions@@@Z
 *     ?InitializeVisualTreeClone@CPrimitiveGroupVisual@@IEAAJPEAV1@W4CloneOptions@@@Z
 *     ?InitializeVisualTreeClone@CRectangleVisual@@IEAAJPEAV1@W4CloneOptions@@@Z
 *     ?InitializeVisualTreeClone@CSystemBackdropVisual@@IEAAJPEAV1@W4CloneOptions@@@Z
 *     ?InitializeVisualTreeClone@CTopLevelWindow@@AEAAJPEAV1@W4CloneOptions@@@Z
 *     ?InitializeVisualTreeClone@CWindowBackgroundTreatmentVisual@@QEAAJPEAV1@W4CloneOptions@@@Z
 *     ?InitializeVisualTreeClone@CWindowBorder@@IEAAJPEAV1@W4CloneOptions@@@Z
 * Callees:
 *     ?AddChild@CContainerVisual@@QEAAJPEAVCVisual@@_N@Z
 *     ?GetIterator@VisualCollection@@QEAA?AVVisualCollectionIterator@@XZ
 *     ?InitializeVisualTreeClone@CVisual@@IEAAJPEAV1@W4CloneOptions@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CContainerVisual::InitializeVisualTreeClone(__int64 a1, CContainerVisual *a2, unsigned int a3)
{
  __int64 v6; // r13
  char v7; // di
  char v8; // bp
  unsigned int v9; // esi
  _BYTE *v10; // rcx
  signed __int32 v11; // eax
  unsigned __int32 v12; // ebx
  signed __int32 v13; // eax
  signed __int32 v14; // eax
  __int64 v16; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v17; // [rsp+3Ch] [rbp-3Ch]
  char v18; // [rsp+40h] [rbp-38h]
  char v19; // [rsp+41h] [rbp-37h]
  CBaseObject *v20; // [rsp+80h] [rbp+8h] BYREF

  v20 = 0LL;
  VisualCollection::GetIterator(a1 + 136, (__int64)&v16);
  v6 = v16;
  v7 = v19;
  v8 = v18;
  v9 = v17;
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
    if ( v9 >= *(_DWORD *)(v6 + 32) )
    {
      v7 = 1;
    }
    if ( v7 )
    {
      break;
    }
    v10 = *(_BYTE **)(*(_QWORD *)(v6 + 8) + 8LL * v9);
    if ( (v10[36] & 8) == 0 )
    {
      v11 = (*(__int64 (__fastcall **)(_BYTE *, CBaseObject **, _QWORD))(*(_QWORD *)v10 + 120LL))(v10, &v20, a3);
      v12 = v11;
      if ( v11 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v11, 0xD0u, 0LL);
        goto LABEL_14;
      }
      v13 = CContainerVisual::AddChild(a2, (CBaseObject ***)v20);
      v12 = v13;
      if ( v13 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v13, 0xD2u, 0LL);
        goto LABEL_14;
      }
      if ( v20 )
      {
        CBaseObject::Release(v20);
        v20 = 0LL;
      }
    }
  }
  v14 = CVisual::InitializeVisualTreeClone(a1, (struct tagPOINT *)a2);
  v12 = v14;
  if ( v14 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v14, 0xD9u, 0LL);
  }
LABEL_14:
  if ( v20 )
  {
    CBaseObject::Release(v20);
  }
  return v12;
}
