/*
 * XREFs of ?MapGpuVaForAllocation@@YAJPEAVADAPTER_RENDER@@PEAVDXGDEVICE@@IPEAVDXGALLOCATION@@@Z
 * Callers:
 *     ?Blt@DXGCONTEXT@@QEAAJIIIPEAPEAV1@PEAUtagRECT@@IPEBU2@PEAVCOREDEVICEACCESS@@PEAPEAVDXGHWQUEUE@@@Z
 *     ?BltFromVm@DXGCONTEXT@@QEAAJIIIPEAPEAV1@PEAVDXGHWQUEUE@@UtagRECT@@2IPEBU3@PEAVCOREDEVICEACCESS@@@Z
 * Callees:
 *     ?VidMmWaitForFences@VIDMM_EXPORT@@QEAAXPEAVVIDMM_GLOBAL@@PEAPEAU_VIDSCH_SYNC_OBJECT@@PEB_KI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     memset
 */

__int64 __fastcall MapGpuVaForAllocation(
        struct ADAPTER_RENDER *a1,
        struct DXGDEVICE *a2,
        unsigned int a3,
        struct DXGALLOCATION *a4)
{
  __int64 v4; // rax
  __int64 v7; // rcx
  __int64 v8; // r8
  int v9; // eax
  unsigned int v10; // ebx
  char v12; // [rsp+20h] [rbp-69h]
  __int64 v13; // [rsp+40h] [rbp-49h] BYREF
  struct _VIDSCH_SYNC_OBJECT *v14; // [rsp+48h] [rbp-41h] BYREF
  _QWORD v15[14]; // [rsp+50h] [rbp-39h] BYREF

  v4 = *((_QWORD *)a1 + 95);
  v13 = 0LL;
  v14 = 0LL;
  (*(void (__fastcall **)(_QWORD, _QWORD, __int64 *, struct _VIDSCH_SYNC_OBJECT **))(*(_QWORD *)(v4 + 8) + 936LL))(
    *((_QWORD *)a2 + 99),
    a3,
    &v13,
    &v14);
  memset(v15, 0, 0x68uLL);
  v7 = *((_QWORD *)a1 + 2);
  v8 = *((_QWORD *)a4 + 3);
  v15[7] = 1LL;
  v15[2] = *(_QWORD *)(v7 + 3064);
  v15[3] = *(_QWORD *)(v7 + 3072);
  v12 = 1;
  v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD *, char, int))(*(_QWORD *)(*((_QWORD *)a1 + 95) + 8LL)
                                                                                + 752LL))(
         *((_QWORD *)a1 + 96),
         v13,
         v8,
         v15,
         v12,
         -2);
  v10 = v9;
  if ( v9 >= 0 )
  {
    if ( v9 == 259 )
    {
      v10 = 0;
      VIDMM_EXPORT::VidMmWaitForFences(*((VIDMM_EXPORT **)a1 + 95), *((struct VIDMM_GLOBAL **)a1 + 96), &v14, &v15[12]);
    }
  }
  else
  {
    WdLogSingleEntry1(3LL, v9);
    WdLogGlobalForLineNumber = 7435;
  }
  return v10;
}
