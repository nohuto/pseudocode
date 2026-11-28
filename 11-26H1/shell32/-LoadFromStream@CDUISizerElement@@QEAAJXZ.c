/*
 * XREFs of ?LoadFromStream@CDUISizerElement@@QEAAJXZ @ 0x1800C540C
 * Callers:
 *     ?LayoutInitialized@CDUISizerElement@@UEAAJXZ @ 0x1800C5130 (-LayoutInitialized@CDUISizerElement@@UEAAJXZ.c)
 * Callees:
 *     ?_WriteVisibleToPropBag@CDUISizerElement@@AEAAJH@Z @ 0x1800C5950 (-_WriteVisibleToPropBag@CDUISizerElement@@AEAAJH@Z.c)
 *     ?GetInitialSize@CDUISizerElement@@QEAAHXZ @ 0x1800C5984 (-GetInitialSize@CDUISizerElement@@QEAAHXZ.c)
 *     ?GetFramePersistType@CDUISizerElement@@QEAAHXZ @ 0x1800C59E0 (-GetFramePersistType@CDUISizerElement@@QEAAHXZ.c)
 *     ?GetPersistStream@CElementWithSite@@QEAAJHKPEAPEAUIStream@@@Z @ 0x1800C5A3C (-GetPersistStream@CElementWithSite@@QEAAJHKPEAPEAUIStream@@@Z.c)
 *     ?GetInitialMaxxedOut@CDUISizerElement@@QEAA_NXZ @ 0x1800C5B60 (-GetInitialMaxxedOut@CDUISizerElement@@QEAA_NXZ.c)
 *     ?_WriteMaxxedOutToPropBag@CDUISizerElement@@AEAAJH@Z @ 0x1800C5BBC (-_WriteMaxxedOutToPropBag@CDUISizerElement@@AEAAJH@Z.c)
 *     ?_WriteSizeToPropBag@CDUISizerElement@@AEAAJH@Z @ 0x1800C5BF8 (-_WriteSizeToPropBag@CDUISizerElement@@AEAAJH@Z.c)
 *     ?_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z @ 0x1800C7BC0 (-_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z.c)
 *     ?GetInitialVisibility@CDUISizerElement@@QEAA_NXZ @ 0x1801E120C (-GetInitialVisibility@CDUISizerElement@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDUISizerElement::LoadFromStream(CDUISizerElement *this)
{
  int InitialSize; // r15d
  bool InitialMaxxedOut; // al
  int v4; // ecx
  int v5; // r14d
  int v6; // ecx
  int FramePersistType; // eax
  struct IStream *v8; // rdi
  void (__fastcall ***v9)(_QWORD, int *); // rcx
  IPropertyBag *v10; // rcx
  struct IStreamVtbl *lpVtbl; // rax
  struct IStreamVtbl *v13; // rax
  struct IStream *v14; // [rsp+30h] [rbp-18h] BYREF
  int v15; // [rsp+90h] [rbp+48h] BYREF
  int v16; // [rsp+98h] [rbp+50h] BYREF
  int v17; // [rsp+A0h] [rbp+58h] BYREF
  int v18; // [rsp+A8h] [rbp+60h] BYREF

  *((_DWORD *)this + 70) = 1;
  if ( *((_DWORD *)this + 73) == 1 )
  {
    CDUISizerElement::_WriteVisibleToPropBag(this, 0);
  }
  else
  {
    InitialSize = CDUISizerElement::GetInitialSize(this);
    InitialMaxxedOut = CDUISizerElement::GetInitialMaxxedOut(this);
    v4 = *((_DWORD *)this + 64);
    v5 = InitialMaxxedOut;
    v16 = 0;
    if ( (v4 & 1) != 0 )
      v6 = 1;
    else
      v6 = (v4 & 2) == 0 && CDUISizerElement::GetInitialVisibility(this);
    v16 = v6;
    *((_DWORD *)this + 69) = 0;
    v14 = 0LL;
    FramePersistType = CDUISizerElement::GetFramePersistType(this);
    if ( (int)CElementWithSite::GetPersistStream(this, FramePersistType, 0, &v14) >= 0 )
    {
      v18 = 0;
      CDUISizerElement::_GetLogicalContainerSize(this, &v18);
      v8 = v14;
      v15 = 0;
      v17 = 0;
      if ( ((int (__fastcall *)(struct IStream *, int *, __int64, int *))v14->lpVtbl->Read)(v14, &v15, 4LL, &v17) >= 0
        && v17 == 4 )
      {
        lpVtbl = v8->lpVtbl;
        InitialSize = v15;
        v17 = 0;
        if ( ((int (__fastcall *)(struct IStream *, int *, __int64, int *))lpVtbl->Read)(v8, &v15, 4LL, &v17) >= 0
          && v17 == 4 )
        {
          v17 = 0;
          v16 = v15 != 0;
          if ( ((int (__fastcall *)(struct IStream *, int *, __int64, int *))v8->lpVtbl->Read)(v8, &v15, 4LL, &v17) >= 0
            && v17 == 4 )
          {
            v5 = v15 != 0;
            if ( this != (CDUISizerElement *)-276LL )
            {
              v13 = v8->lpVtbl;
              v17 = 0;
              if ( ((int (__fastcall *)(struct IStream *, int *, __int64, int *))v13->Read)(v8, &v15, 4LL, &v17) >= 0
                && v17 == 4 )
              {
                *((_DWORD *)this + 69) = v15 - v18;
              }
            }
          }
        }
      }
      ((void (__fastcall *)(struct IStream *))v14->lpVtbl->Release)(v14);
    }
    v9 = (void (__fastcall ***)(_QWORD, int *))*((_QWORD *)this + 367);
    if ( v9 )
      (**v9)(v9, &v16);
    if ( (unsigned __int16)*((_DWORD *)this + 64) != 0 && (*((_DWORD *)this + 64) & 0x30000) != 0 )
    {
      v16 = *((_DWORD *)this + 64) & 1;
    }
    else if ( *((_DWORD *)this + 73) == 2 )
    {
      v16 = 1;
    }
    CDUISizerElement::_WriteSizeToPropBag(this, InitialSize);
    CDUISizerElement::_WriteVisibleToPropBag(this, v16);
    CDUISizerElement::_WriteMaxxedOutToPropBag(this, v5);
    v10 = (IPropertyBag *)*((_QWORD *)this + 30);
    if ( v10 )
      PSPropertyBag_WriteBOOL(v10, (LPCWSTR)this + 948, 1);
  }
  *((_QWORD *)this + 35) = 0LL;
  return 0LL;
}
