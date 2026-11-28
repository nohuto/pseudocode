/*
 * XREFs of ?DispatchCompletedWorkItems@CFrameTaskManager@@UEAAJXZ @ 0x1800722D0
 * Callers:
 *     <none>
 * Callees:
 *     DPA_EnumCallback @ 0x1800724D0 (DPA_EnumCallback.c)
 *     _DSA_MaybeShrink @ 0x18007258C (_DSA_MaybeShrink.c)
 *     DPA_DestroyCallback @ 0x180077D20 (DPA_DestroyCallback.c)
 *     DPA_InsertPtr @ 0x18007C0A4 (DPA_InsertPtr.c)
 *     memmove_0 @ 0x1802ABB50 (memmove_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFrameTaskManager::DispatchCompletedWorkItems(CFrameTaskManager *this)
{
  _DWORD *v1; // rbx
  HANDLE ProcessHeap; // rdi
  struct _DPA *v4; // rax
  struct _DPA *v5; // rsi
  unsigned int v6; // edi
  _DWORD *v7; // rbx
  int v8; // ebx
  __int64 v9; // rcx
  void **v10; // r14
  IUnknown *v12; // rcx
  int *v13; // r14
  int v14; // ecx
  int v15; // [rsp+60h] [rbp+8h] BYREF
  void *ppvOut; // [rsp+68h] [rbp+10h] BYREF

  v1 = (_DWORD *)*((_QWORD *)this + 5);
  if ( v1 )
    LODWORD(v1) = *v1;
  ProcessHeap = GetProcessHeap();
  v4 = (struct _DPA *)HeapAlloc(ProcessHeap, 8u, 0x20uLL);
  v5 = v4;
  if ( v4 )
  {
    *((_QWORD *)v4 + 2) = ProcessHeap;
    if ( (int)v1 < 8 )
      LODWORD(v1) = 8;
    v6 = 0;
    *((_DWORD *)v4 + 7) = (_DWORD)v1;
    v7 = (_DWORD *)*((_QWORD *)this + 5);
    if ( v7 )
      LODWORD(v7) = *v7;
    v8 = (_DWORD)v7 - 1;
    while ( v8 >= 0 )
    {
      v9 = *((_QWORD *)this + 5);
      v10 = 0LL;
      if ( v9 && v8 < *(_DWORD *)v9 )
        v10 = (void **)(*(_QWORD *)(v9 + 8) + (unsigned int)(*(_DWORD *)(v9 + 20) * v8));
      v15 = 0;
      if ( (*(int (__fastcall **)(void *, int *))(*(_QWORD *)*v10 + 40LL))(*v10, &v15) < 0 )
        goto LABEL_27;
      if ( v15 )
      {
        if ( DPA_InsertPtr(v5, 0x7FFFFFFF, *v10) == -1 )
        {
          v6 = -2147024882;
          break;
        }
        v6 = 0;
        (*(void (__fastcall **)(void *))(*(_QWORD *)*v10 + 8LL))(*v10);
      }
      else
      {
        v12 = (IUnknown *)*((_QWORD *)this + 2);
        ppvOut = 0LL;
        if ( IUnknown_QueryService(v12, &IID_ITrackEvents, &GUID_f002a70d_e74b_4721_9243_5704338cfc2f, &ppvOut) >= 0 )
        {
          (*(void (__fastcall **)(void *, const wchar_t *, _QWORD, __int64))(*(_QWORD *)ppvOut + 24LL))(
            ppvOut,
            L"DUIWorkItem",
            0LL,
            1LL);
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)*v10 + 16LL))(*v10);
      v13 = (int *)*((_QWORD *)this + 5);
      v14 = *v13;
      if ( v8 >= *v13 )
      {
LABEL_27:
        --v8;
      }
      else
      {
        if ( v8 < v14 - 1 )
          memmove_0(
            (void *)(*((_QWORD *)v13 + 1) + (unsigned int)(v8 * v13[5])),
            (const void *)(*((_QWORD *)v13 + 1) + (unsigned int)(v13[5] * (v8 + 1))),
            (unsigned int)(v13[5] * (v14 - v8 - 1)));
        --*v13;
        DSA_MaybeShrink(v13);
        --v8;
      }
    }
    DPA_EnumCallback(v5, CFrameTaskManager::s_DispatchWorkItem, this);
    DPA_DestroyCallback(v5, DPA_ReleaseCB<IChildId>, 0LL);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v6;
}
