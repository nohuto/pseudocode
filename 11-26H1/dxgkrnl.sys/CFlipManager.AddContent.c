/*
 * XREFs of ?AddContent@CFlipManager@@QEAAJ_KPEAVCFlipPropertySet@@@Z
 * Callers:
 *     NtFlipObjectAddContent
 * Callees:
 *     ?AddResourceState@CEndpointResourceStateManager@@AEAAXPEAVCFlipResourceState@@PEAU_LIST_ENTRY@@@Z
 *     ?Create@CContentResource@@SAJ_KPEAVCFlipPropertySet@@PEAPEAVCContentResourceState@@PEAUPresentationSurfaceInfo@@@Z
 *     ?FindResourceState@CEndpointResourceStateManager@@AEAAPEAVCFlipResourceState@@_KPEAU_LIST_ENTRY@@@Z
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 */

__int64 __fastcall CFlipManager::AddContent(CFlipManager *this, __int64 a2, struct CFlipPropertySet *a3)
{
  __int64 v5; // r11
  unsigned int v6; // edi
  int v7; // eax
  struct CFlipResourceState *v8; // rbx
  CEndpointResourceStateManager *v9; // rcx
  __int64 Win32kImportTable; // rax
  PVOID Pool2; // rax
  __int128 v13; // [rsp+20h] [rbp-38h] BYREF
  struct CFlipResourceState *v14; // [rsp+60h] [rbp+8h] BYREF

  v14 = 0LL;
  v13 = 0LL;
  if ( CEndpointResourceStateManager::FindResourceState(this, a2, (struct _LIST_ENTRY *)((char *)this + 72)) )
  {
    return (unsigned int)-1073741811;
  }
  v7 = CContentResource::Create(v5, a3, &v14, (struct PresentationSurfaceInfo *)&v13);
  v8 = v14;
  v6 = v7;
  if ( v7 >= 0 )
  {
    v9 = (CEndpointResourceStateManager *)*((_QWORD *)v14 + 3);
    if ( *((_QWORD *)v9 + 6) )
    {
      Win32kImportTable = DxgkGetWin32kImportTable();
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(Win32kImportTable + 304))(
        1LL,
        *((unsigned int *)this + 92),
        *((_QWORD *)v8 + 3));
      if ( *((_QWORD *)this + 3) )
      {
        if ( *((_QWORD *)this + 6) != 1LL )
        {
          v6 = -1073741790;
          goto LABEL_11;
        }
      }
      else
      {
        *((_QWORD *)this + 41) = *((_QWORD *)&v13 + 1);
        Pool2 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, 0x5808uLL, 'hpCF');
        *((_QWORD *)this + 3) = Pool2;
        if ( !Pool2 )
        {
          v6 = -1073741801;
          goto LABEL_11;
        }
      }
    }
    CEndpointResourceStateManager::AddResourceState(v9, v8, (struct _LIST_ENTRY *)((char *)this + 72));
    v8 = 0LL;
  }
LABEL_11:
  if ( v8 )
  {
    (*(void (__fastcall **)(struct CFlipResourceState *, __int64))(*(_QWORD *)v8 + 32LL))(v8, 1LL);
  }
  return v6;
}
