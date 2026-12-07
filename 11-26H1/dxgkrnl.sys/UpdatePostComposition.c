/*
 * XREFs of ?UpdatePostComposition@@YAXIEIIPEAVADAPTER_DISPLAY@@@Z
 * Callers:
 *     ?PrepareIndependentFlipToken@@YAJPEAU_D3DKMT_PRESENTHISTORYTOKEN@@PEAUDXGK_PRESENT_PARAMS@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAVDXGCONTEXT@@PEAU_PRESENT_REDIRECTED_PARAMS@@PEAVCRefCountedBuffer@@@Z
 *     ?Present@DXGCONTEXT@@QEAAJPEBUDXGK_PRESENT_PARAMS@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@PEAPEAV1@PEAUVIDSCH_SUBMIT_DATA_BASE@@@Z
 *     ?PresentMultiPlaneOverlay3@DXGCONTEXT@@QEAAJPEBU_D3DKMT_PRESENT_MULTIPLANE_OVERLAY3@@PEAVCOREDEVICEACCESS@@PEAPEAV1@@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?QueueWork@DXGWORKQUEUE@@QEAAJP6AXPEAX@Z0@Z
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall UpdatePostComposition(unsigned int a1, char a2, int a3, int a4, struct ADAPTER_DISPLAY *a5)
{
  __int64 v7; // r15
  char v9; // bl
  __int64 v10; // rax
  __int64 v11; // r9
  char v12; // cl
  _QWORD *v13; // rax
  _QWORD *v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // rcx
  struct DXGPROCESS *Current; // rax
  _BYTE v18[72]; // [rsp+20h] [rbp-48h] BYREF

  v7 = a1;
  v9 = 0;
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v18, (struct ADAPTER_DISPLAY *)((char *)a5 + 480), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v18);
  v10 = *((_QWORD *)a5 + 16);
  v11 = 4024 * v7;
  v12 = *(_BYTE *)(4024 * v7 + v10 + 704);
  if ( a2 )
  {
    if ( !v12 || *(_DWORD *)(v11 + v10 + 708) != a3 || *(_DWORD *)(v11 + v10 + 712) != a4 )
    {
      *(_DWORD *)(v11 + v10 + 708) = a3;
      *(_DWORD *)(v11 + *((_QWORD *)a5 + 16) + 712) = a4;
      *(_BYTE *)(v11 + *((_QWORD *)a5 + 16) + 704) = a2;
LABEL_8:
      v9 = 1;
    }
  }
  else if ( v12 )
  {
    *(_DWORD *)(v11 + v10 + 708) = 0;
    *(_DWORD *)(v11 + *((_QWORD *)a5 + 16) + 712) = 0;
    *(_BYTE *)(v11 + *((_QWORD *)a5 + 16) + 704) = 0;
    goto LABEL_8;
  }
  DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v18);
  if ( !(unsigned int)Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( v9 )
    {
      v13 = operator new(0x18uLL, 0x4B677844u, POOL_FLAG_PAGED);
      v14 = v13;
      if ( v13 )
      {
        v13[1] = 0LL;
        v13[2] = 0LL;
        *v13 = 0LL;
        DXGADAPTER_REFERENCE::Assign((DXGADAPTER **)v13, *((struct DXGADAPTER **)a5 + 2));
        *((_DWORD *)v14 + 4) = v7;
        Current = DXGPROCESS::GetCurrent(v16, v15);
        DXGWORKQUEUE::QueueWork(
          (PLIST_ENTRY)(*((_QWORD *)Current + 8) + 104LL),
          (_LIST_ENTRY *)lambda_24e08458ef26c9ee62f207e756e9a646_::_lambda_invoker_cdecl_,
          (_LIST_ENTRY *)v14);
      }
    }
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v18);
}
