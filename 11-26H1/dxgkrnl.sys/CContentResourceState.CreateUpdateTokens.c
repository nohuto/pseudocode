/*
 * XREFs of ?CreateUpdateTokens@CContentResourceState@@QEAAJPEAVCEndpointResourceStateManager@@PEAVCFlipPropertySet@@_NAEAU_LIST_ENTRY@@@Z
 * Callers:
 *     ?PrepareUpdateTokens@CEndpointResourceStateManager@@QEAAJPEAUFlipManagerObject@@PEAVCFlipPropertySet@@_NAEAU_LIST_ENTRY@@@Z
 * Callees:
 *     ?ApplyPresentAttributeMetadataToUpdateToken@CContentResourceState@@IEAAXPEAVCFlipPropertySet@@PEAVCFlipContentToken@@@Z
 *     ?CreateCompleted@CFlipContentToken@@SAJ_KIPEBUtagRECT@@PEAVCompositionSurfaceObject@@PEAPEAV1@@Z
 *     ?FindPoolBufferIndex@CEndpointResourceStateManager@@QEAAI_K@Z
 *     ?FindProperty@CFlipPropertySetBase@@QEAAXAEBU_GUID@@PEAIPEAPEBX@Z
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 */

__int64 __fastcall CContentResourceState::CreateUpdateTokens(
        CContentResourceState *this,
        CEndpointResourceStateManager **a2,
        struct CFlipPropertySet *a3,
        char a4,
        struct _LIST_ENTRY *a5)
{
  int v5; // ebp
  struct CompositionSurfaceObject *v9; // r15
  __int64 v10; // r14
  const struct tagRECT *v11; // r11
  unsigned int v12; // edi
  unsigned int PoolBufferIndex; // esi
  __int64 v14; // rdx
  CFlipPropertySetBase *v15; // rcx
  __int64 Win32kImportTable; // rax
  struct CFlipContentToken *v17; // rdi
  struct CFlipContentToken *v18; // r8
  struct _LIST_ENTRY *v19; // rcx
  _LIST_ENTRY *Blink; // rdx
  void *v22; // [rsp+30h] [rbp-38h] BYREF
  struct CFlipContentToken *v23; // [rsp+70h] [rbp+8h] BYREF

  v5 = 0;
  v9 = *(struct CompositionSurfaceObject **)(*((_QWORD *)this + 3) + 48LL);
  if ( v9 )
  {
    v10 = *((_QWORD *)this + 7);
    if ( v10 )
    {
      if ( (*((_BYTE *)this + 64) & 1) != 0 )
      {
        v11 = 0LL;
        v12 = 0;
        v22 = 0LL;
        if ( a4 )
        {
          PoolBufferIndex = 0;
        }
        else
        {
          v14 = *((_QWORD *)this + 6);
          if ( v14 )
          {
            PoolBufferIndex = CEndpointResourceStateManager::FindPoolBufferIndex(a2, *(_QWORD *)(v14 + 40));
          }
          else
          {
            PoolBufferIndex = -1;
          }
        }
        v15 = (CFlipPropertySetBase *)*((_QWORD *)this + 5);
        if ( v15 )
        {
          LODWORD(v23) = 0;
          CFlipPropertySetBase::FindProperty(v15, &stru_140143660, (unsigned int *)&v23, (const void **)&v22);
          v11 = (const struct tagRECT *)v22;
          if ( v22 )
          {
            if ( ((unsigned __int8)v23 & 0xF) == 0 )
            {
              v12 = (unsigned int)v23 >> 4;
            }
          }
        }
        v23 = 0LL;
        v5 = CFlipContentToken::CreateCompleted(v10, v12, v11, v9, &v23);
        Win32kImportTable = DxgkGetWin32kImportTable();
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(Win32kImportTable + 312))(
          *((_QWORD *)this + 3),
          *((_QWORD *)v9 + 3),
          *((_QWORD *)this + 7),
          PoolBufferIndex);
        if ( v5 >= 0 )
        {
          v17 = v23;
          v18 = v23;
          *((_DWORD *)v23 + 28) = PoolBufferIndex;
          CContentResourceState::ApplyPresentAttributeMetadataToUpdateToken(this, a3, v18);
          v19 = a5;
          Blink = a5->Blink;
          if ( Blink->Flink != a5 )
          {
            __fastfail(3u);
          }
          *((_QWORD *)v17 + 1) = a5;
          *((_QWORD *)v17 + 2) = Blink;
          Blink->Flink = (_LIST_ENTRY *)((char *)v17 + 8);
          v19->Blink = (_LIST_ENTRY *)((char *)v17 + 8);
        }
      }
    }
  }
  return (unsigned int)v5;
}
