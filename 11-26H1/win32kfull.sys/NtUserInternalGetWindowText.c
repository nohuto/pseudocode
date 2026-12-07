/*
 * XREFs of NtUserInternalGetWindowText
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     memmove
 */

ULONG NtUserInternalGetWindowText(HWND WindowHandle, LPWSTR pString, ULONG cchMaxCount)
{
  unsigned __int64 v3; // r15
  __int64 v5; // rax
  __int64 v6; // rdx
  ULONG_PTR v7; // rcx
  __int64 v8; // rbx
  ULONG v9; // r14d
  ULONG_PTR v10; // r8
  __int64 v11; // rax
  unsigned int v12; // r10d
  int v13; // ecx
  __int64 v14; // r9
  __int64 v15; // rcx
  ULONG_PTR v16; // r10
  ULONG_PTR v17; // r8
  __int64 v18; // rax
  ULONG v19; // edi
  __int64 v20; // rbx
  void *Src[2]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v24; // [rsp+88h] [rbp+20h] BYREF

  v3 = (int)cchMaxCount;
  EnterLeaveCritShared::EnterLeaveCritShared(&v24, 1LL);
  v5 = ValidateHwnd((__int64)WindowHandle);
  v8 = v5;
  v9 = 0;
  if ( v5 )
  {
    v10 = *(_QWORD *)(v5 + 184);
    if ( v10 )
    {
      Src[1] = *(void **)(v5 + 184);
      v11 = *(_QWORD *)(v5 + 40);
      v12 = *(_DWORD *)(v11 + 184);
      Src[0] = (void *)v12;
      v13 = *(_DWORD *)(v11 + 188);
      HIDWORD(Src[0]) = v13;
      v14 = *(_QWORD *)(v8 + 24);
      if ( (((unsigned __int8)v12 | (unsigned __int8)v13) & 1) != 0 || v12 >= (v13 & 0x7FFFFFFFu) )
      {
        KeBugCheckEx(0x164u, 7uLL, (ULONG_PTR)Src, *(_QWORD *)(v14 + 136), *(unsigned int *)(v14 + 144));
      }
      v15 = v13 & 0x7FFFFFFF;
      v16 = v15 + v10;
      if ( v15 + v10 < v10 )
      {
        KeBugCheckEx(0x164u, 6uLL, v10, *(_QWORD *)(v14 + 136), *(unsigned int *)(v14 + 144));
      }
      v7 = *(_QWORD *)(v14 + 136);
      if ( v10 < v7 || (v6 = *(unsigned int *)(v14 + 144), v10 >= v6 + v7) )
      {
        KeBugCheckEx(0x164u, 6uLL, v10, v7, *(unsigned int *)(v14 + 144));
      }
      v17 = v16 - 1;
      if ( v16 - 1 < v7 || v17 >= v6 + v7 )
      {
        KeBugCheckEx(0x164u, 6uLL, v17, v7, *(unsigned int *)(v14 + 144));
      }
    }
    if ( (_DWORD)v3 )
    {
      if ( v3 > 0x7FFFFFFFFFFFFFFFLL )
      {
        ExRaiseAccessViolation();
      }
      ProbeForWrite(pString, 2 * v3, 2u);
      *pString = 0;
      v7 = *(unsigned int *)(*(_QWORD *)(v8 + 40) + 184LL);
      if ( (_DWORD)v7 )
      {
        *(_OWORD *)Src = 0LL;
        Src[1] = *(void **)(v8 + 184);
        LODWORD(Src[0]) = v7;
        HIDWORD(Src[0]) = *(_DWORD *)(*(_QWORD *)(v8 + 40) + 188LL) ^ (*(_DWORD *)(*(_QWORD *)(v8 + 40) + 188LL) ^ *(_DWORD *)(*(_QWORD *)(v8 + 40) + 188LL) & 0x7FFFFFFF) & 0x7FFFFFFF;
        v18 = (unsigned int)v7 >> 1;
        if ( (unsigned int)v18 >= (int)v3 - 1 )
        {
          v18 = (unsigned int)(v3 - 1);
        }
        v19 = v18;
        v20 = v18;
        memmove(pString, Src[1], 2 * v18);
        pString[v20] = 0;
        v9 = v19;
      }
    }
  }
  UserSessionSwitchLeaveCrit(v7, v6);
  return v9;
}
