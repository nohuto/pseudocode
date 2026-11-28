/*
 * XREFs of GetPhysicallyInstalledSystemMemory @ 0x180050E00
 * Callers:
 *     <none>
 * Callees:
 *     GetProcessHeap @ 0x180051230 (GetProcessHeap.c)
 *     GlobalMemoryStatusEx @ 0x180051250 (GlobalMemoryStatusEx.c)
 *     GetSystemFirmwareTable @ 0x180051410 (GetSystemFirmwareTable.c)
 */

BOOL __stdcall GetPhysicallyInstalledSystemMemory(PULONGLONG TotalMemoryInKilobytes)
{
  DWORDLONG v2; // r14
  BOOL v3; // esi
  char *v4; // r13
  _QWORD *v5; // rbx
  PVOID *v6; // rax
  _QWORD *v7; // rbx
  PVOID *v8; // rax
  HANDLE v10; // rax
  UINT SystemFirmwareTable; // edi
  HANDLE ProcessHeap; // rax
  char *Heap; // rax
  UINT v14; // eax
  _WORD *v15; // rbx
  unsigned __int64 v16; // rdi
  _WORD *v17; // rbx
  HANDLE v18; // rax
  _QWORD *v19; // rax
  _QWORD *v20; // rcx
  _QWORD **v21; // rax
  _QWORD *v22; // rdx
  _QWORD *v23; // rax
  __int16 v24; // cx
  int v25; // eax
  __int64 v26; // rax
  HANDLE v27; // rax
  _QWORD *v28; // rax
  _QWORD *v29; // rcx
  _QWORD **v30; // rax
  HANDLE v31; // rax
  HANDLE v32; // rax
  ULONG v33; // ecx
  _QWORD *v34; // [rsp+20h] [rbp-60h] BYREF
  PVOID v35; // [rsp+28h] [rbp-58h]
  _QWORD *v36; // [rsp+30h] [rbp-50h] BYREF
  PVOID P; // [rsp+38h] [rbp-48h]
  _MEMORYSTATUSEX Buffer; // [rsp+40h] [rbp-40h] BYREF

  v35 = &v34;
  v34 = &v34;
  P = &v36;
  v36 = &v36;
  v2 = 0LL;
  v3 = 0;
  v4 = 0LL;
  if ( !TotalMemoryInKilobytes )
  {
    v33 = 87;
LABEL_78:
    RtlSetLastWin32Error(v33);
    goto LABEL_6;
  }
  v2 = _InterlockedExchangeAdd64(&SmbiosTotalMemory, 0LL);
  if ( v2 )
  {
    v3 = 1;
  }
  else
  {
    SystemFirmwareTable = GetSystemFirmwareTable(0x52534D42u, 0, 0LL, 0);
    if ( !SystemFirmwareTable )
      goto LABEL_6;
    ProcessHeap = GetProcessHeap();
    Heap = (char *)RtlAllocateHeap(ProcessHeap, 8u, SystemFirmwareTable);
    v4 = Heap;
    if ( !Heap )
      goto LABEL_6;
    v14 = GetSystemFirmwareTable(0x52534D42u, 0, Heap, SystemFirmwareTable);
    if ( !v14 )
      goto LABEL_6;
    v15 = v4 + 8;
    v16 = (unsigned __int64)&v4[v14];
    while ( (unsigned __int64)v15 < v16 )
    {
      if ( (unsigned __int64)(v15 + 2) > v16 )
        goto LABEL_77;
      if ( *(_BYTE *)v15 == 16 )
      {
        if ( *((_BYTE *)v15 + 1) < 6u || (unsigned __int64)v15 + *((unsigned __int8 *)v15 + 1) > v16 )
          goto LABEL_77;
        if ( *((_BYTE *)v15 + 5) == 3 )
        {
          v27 = GetProcessHeap();
          v28 = RtlAllocateHeap(v27, 8u, 0x18uLL);
          v29 = v28;
          if ( !v28 )
            goto LABEL_6;
          *((_WORD *)v28 + 8) = v15[1];
          v30 = (_QWORD **)v35;
          *v29 = &v34;
          v29[1] = v30;
          if ( *v30 != &v34 )
            __fastfail(3u);
          *v30 = v29;
          v35 = v29;
        }
      }
      if ( *(_BYTE *)v15 == 17 )
      {
        if ( *((_BYTE *)v15 + 1) < 0x15u || (unsigned __int64)v15 + *((unsigned __int8 *)v15 + 1) > v16 )
          goto LABEL_77;
        v18 = GetProcessHeap();
        v19 = RtlAllocateHeap(v18, 8u, 0x18uLL);
        v20 = v19;
        if ( !v19 )
          goto LABEL_6;
        *((_WORD *)v19 + 9) = v15[6];
        *((_WORD *)v19 + 8) = v15[2];
        if ( *((_BYTE *)v15 + 1) < 0x22u )
          *((_DWORD *)v19 + 5) = 0;
        else
          *((_DWORD *)v19 + 5) = *((_DWORD *)v15 + 7);
        v21 = (_QWORD **)P;
        *v20 = &v36;
        v20[1] = v21;
        if ( *v21 != &v36 )
          __fastfail(3u);
        *v21 = v20;
        P = v20;
      }
      v17 = (_WORD *)((char *)v15 + *((unsigned __int8 *)v15 + 1));
      if ( (unsigned __int64)v17 >= v16 )
        goto LABEL_77;
      do
      {
        if ( !*v17 )
          break;
        v17 = (_WORD *)((char *)v17 + 1);
      }
      while ( (unsigned __int64)v17 < v16 );
      v15 = v17 + 1;
    }
    if ( v15 != (_WORD *)v16 )
      goto LABEL_77;
    if ( *(v15 - 1) )
      goto LABEL_77;
    v22 = v36;
    if ( v36 == &v36 )
      goto LABEL_77;
    do
    {
      v23 = v34;
      if ( v34 != &v34 )
      {
        do
        {
          if ( *((_WORD *)v22 + 8) == *((_WORD *)v23 + 8) )
            break;
          v23 = (_QWORD *)*v23;
        }
        while ( v23 != &v34 );
        if ( v23 != &v34 )
        {
          v24 = *((_WORD *)v22 + 9);
          if ( v24 == -1 )
            goto LABEL_76;
          if ( v24 )
          {
            if ( v24 < 0 )
            {
              v26 = *((_WORD *)v22 + 9) & 0x7FFF;
            }
            else
            {
              if ( v24 != 0x7FFF || (v25 = *((_DWORD *)v22 + 5)) == 0 )
                v25 = (unsigned __int16)v24;
              v26 = (unsigned int)(v25 << 10);
            }
            v2 += v26;
            v3 = 1;
          }
        }
      }
      v22 = (_QWORD *)*v22;
    }
    while ( v22 != &v36 );
    if ( !v3 || !v2 )
    {
LABEL_76:
      v3 = 0;
LABEL_77:
      v33 = 13;
      goto LABEL_78;
    }
    _InterlockedExchange64(&SmbiosTotalMemory, v2);
  }
  Buffer.dwLength = 64;
  if ( !GlobalMemoryStatusEx(&Buffer) )
  {
    v3 = 0;
    goto LABEL_6;
  }
  if ( Buffer.ullTotalPhys >> 10 > v2 )
    goto LABEL_76;
LABEL_6:
  v5 = P;
  v6 = (PVOID *)*((_QWORD *)P + 1);
  if ( *(_QWORD ***)P != &v36 || *v6 != P )
    __fastfail(3u);
  while ( 1 )
  {
    P = v6;
    *v6 = &v36;
    if ( v5 == &v36 )
      break;
    v10 = GetProcessHeap();
    RtlFreeHeap(v10, 0, v5);
    v5 = P;
    v6 = (PVOID *)*((_QWORD *)P + 1);
    if ( *(_QWORD ***)P != &v36 || *v6 != P )
      __fastfail(3u);
  }
  v7 = v35;
  v8 = (PVOID *)*((_QWORD *)v35 + 1);
  if ( *(_QWORD ***)v35 != &v34 || *v8 != v35 )
    __fastfail(3u);
  while ( 1 )
  {
    v35 = v8;
    *v8 = &v34;
    if ( v7 == &v34 )
      break;
    v31 = GetProcessHeap();
    RtlFreeHeap(v31, 0, v7);
    v7 = v35;
    v8 = (PVOID *)*((_QWORD *)v35 + 1);
    if ( *(_QWORD ***)v35 != &v34 || *v8 != v35 )
      __fastfail(3u);
  }
  if ( v4 )
  {
    v32 = GetProcessHeap();
    RtlFreeHeap(v32, 0, v4);
  }
  if ( v3 )
    *TotalMemoryInKilobytes = v2;
  return v3;
}
