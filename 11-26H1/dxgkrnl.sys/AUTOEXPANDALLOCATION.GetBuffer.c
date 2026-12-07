/*
 * XREFs of ?GetBuffer@AUTOEXPANDALLOCATION@@QEAAPEAXIH@Z
 * Callers:
 *     ??0DXGGLOBAL@@AEAA@XZ
 *     ??0DXGSWAPCHAIN@@QEAA@XZ
 *     ?AddEntry@DXGADAPTERSOURCEHASH@@AEAAPEAUADAPTERSOURCEHASH_ENTRY@1@PEBU_LUID@@IH@Z
 *     ?AddRef@OUTPUTDUPL_SESSION_MGR@@QEAAHPEAU_EPROCESS@@PEAU_D3DKMT_OUTPUTDUPL_ACTIVE_CTX@@@Z
 *     ?AddSurface@DXGSWAPCHAIN@@QEAAJPEAVDXGDEVICE@@HPEAXPEAI@Z
 *     ?AddToMoveList@DDAMetaData@@AEAAHPEAU_D3DKMT_MOVE_RECT@@@Z
 *     ?ConvertGdiRgnToRects@DDAMetaData@@AEAAHXZ
 *     ?CreateSourceContextLists@OUTPUTDUPL_MGR@@AEAAJXZ
 *     ?GetMetaData@OUTPUTDUPL_MGR@@QEAAJPEAU_D3DKMT_OUTPUTDUPL_METADATA@@@Z
 *     ?Initialize@DDAMetaData@@QEAAHII@Z
 *     ?Initialize@OUTPUTDUPL_CONTEXT@@QEAAJPEBU_D3DKMT_CREATE_OUTPUTDUPL@@@Z
 *     ?Initialize@OUTPUTDUPL_SESSION_MGR@@QEAAJXZ
 *     ?LogPresentParams@OUTPUTDUPL_MGR@@AEAAJU_D3DKMT_OUTPUTDUPLPRESENTFLAGS@@PEAU_D3DKMT_PRESENT_RGNS@@IPEAVAUTOEXPANDALLOCATION@@@Z
 *     ?ProcessUpdateLowLevel@OUTPUTDUPL_CONTEXT@@AEAAJPEAU_OUTPUTDUPL_UPDATE_INFO@@PEAVDXGDXGIKEYEDMUTEX@@PEAU_PRODUCER_INFO@@PEAH3@Z
 *     ?ReleaseBuffer@DXGSWAPCHAIN@@QEAAJPEAU_D3DKMT_RELEASESWAPCHAIN@@PEAXDH@Z
 *     ?SubmitBltForRegions@OUTPUTDUPL_CONTEXT@@AEAAJPEAU_OUTPUTDUPL_UPDATE_INFO@@IIPEAU_D3DKMT_PRESENT_RGNS@@@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     memmove
 *     memset
 */

void *__fastcall AUTOEXPANDALLOCATION::GetBuffer(AUTOEXPANDALLOCATION *this, unsigned int a2, int a3)
{
  SIZE_T v4; // rsi
  void *result; // rax
  void *v6; // rcx
  PVOID v7; // rax
  void *v8; // rdi
  int v9; // edx
  PVOID v10; // rax

  v4 = a2;
  if ( *((_DWORD *)this + 3) >= a2 )
  {
    result = *(void **)this;
    *((_DWORD *)this + 2) = a2;
    return result;
  }
  if ( a3 )
  {
    v10 = operator new[](a2, 0x674D444Fu, POOL_FLAG_PAGED);
    v8 = v10;
    if ( v10 )
    {
      memmove(v10, *(const void **)this, *((unsigned int *)this + 2));
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*(void **)this);
      goto LABEL_8;
    }
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*(void **)this);
    goto LABEL_11;
  }
  v6 = *(void **)this;
  if ( v6 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v6);
  }
  v7 = operator new[](v4, 0x674D444Fu, POOL_FLAG_PAGED);
  v8 = v7;
  if ( !v7 )
  {
LABEL_11:
    v8 = 0LL;
    goto LABEL_8;
  }
  memset(v7, 0, v4);
LABEL_8:
  *(_QWORD *)this = v8;
  result = v8;
  v9 = v8 != 0LL ? v4 : 0;
  *((_DWORD *)this + 2) = v9;
  *((_DWORD *)this + 3) = v9;
  return result;
}
