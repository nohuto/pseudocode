/*
 * XREFs of ?SaveToStream@CDUISizerElement@@QEAAJXZ
 * Callers:
 *     ?Notify@CDUISizerElement@@UEAAJPEBG@Z
 *     ?OnInput@CDUISizerElement@@UEAAXPEAUInputEvent@DirectUI@@@Z
 *     ?OnNavigateAway@CDUISizerElement@@UEAAJXZ
 *     ?ResizeByDelta@CDUISizerElement@@QEAAJH@Z
 * Callees:
 *     ?_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z
 *     ?_ReadMaxxedOutFromPropBag@CDUISizerElement@@AEAAJPEAH@Z
 *     ?_ReadSizeFromPropBag@CDUISizerElement@@AEAAJPEAH@Z
 *     ?_ReadVisibleFromPropBag@CDUISizerElement@@AEAAJPEAH@Z
 *     ?GetFramePersistType@CDUISizerElement@@QEAAHXZ
 *     ?GetPersistStream@CElementWithSite@@QEAAJHKPEAPEAUIStream@@@Z
 *     ?WriteSizerValuesToStream@@YAJPEAUIStream@@PEAH111@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDUISizerElement::SaveToStream(CDUISizerElement *this)
{
  int PersistStream; // ebx
  IPropertyBag *v4; // rcx
  int *v5; // r15
  int *v6; // r12
  int *v7; // r14
  HRESULT LogicalContainerSize; // esi
  int *v9; // rax
  unsigned int FramePersistType; // eax
  INT v11; // [rsp+30h] [rbp-10h] BYREF
  struct IStream *v12; // [rsp+38h] [rbp-8h] BYREF
  BOOL value; // [rsp+80h] [rbp+40h] BYREF
  int v14; // [rsp+88h] [rbp+48h] BYREF
  int v15; // [rsp+90h] [rbp+50h] BYREF
  int v16; // [rsp+98h] [rbp+58h] BYREF

  PersistStream = 0;
  if ( *((_DWORD *)this + 73) != 1 )
  {
    if ( *((_DWORD *)this + 71) )
    {
      v4 = (IPropertyBag *)*((_QWORD *)this + 30);
      if ( v4 )
      {
        value = 0;
        if ( PSPropertyBag_ReadBOOL(v4, (LPCWSTR)this + 948, &value) >= 0 )
        {
          if ( value )
          {
            v11 = 0;
            v14 = 0;
            v15 = 0;
            v16 = 0;
            PersistStream = CDUISizerElement::_ReadSizeFromPropBag(this, &v11);
            if ( PersistStream >= 0 )
            {
              v5 = 0LL;
              v6 = 0LL;
              v7 = 0LL;
              LogicalContainerSize = CDUISizerElement::_ReadVisibleFromPropBag(this, &v14);
              if ( LogicalContainerSize >= 0 )
              {
                v5 = &v14;
                LogicalContainerSize = CDUISizerElement::_ReadMaxxedOutFromPropBag(this, &v15);
                if ( LogicalContainerSize >= 0 )
                {
                  v6 = &v15;
                  LogicalContainerSize = CDUISizerElement::_GetLogicalContainerSize(this, &v16);
                  v9 = &v16;
                  if ( LogicalContainerSize < 0 )
                  {
                    v9 = 0LL;
                  }
                  v7 = v9;
                }
              }
              v12 = 0LL;
              FramePersistType = CDUISizerElement::GetFramePersistType(this);
              PersistStream = CElementWithSite::GetPersistStream((IUnknown **)this, FramePersistType, 1, &v12);
              if ( PersistStream >= 0 )
              {
                PersistStream = WriteSizerValuesToStream(v12, &v11, v5, v6, v7);
                if ( PersistStream >= 0 && LogicalContainerSize >= 0 )
                {
                  *((_DWORD *)this + 71) = 0;
                }
                ((void (__fastcall *)(struct IStream *))v12->lpVtbl->Release)(v12);
                if ( PersistStream >= 0 && LogicalContainerSize < 0 )
                {
                  return (unsigned int)LogicalContainerSize;
                }
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)PersistStream;
}
