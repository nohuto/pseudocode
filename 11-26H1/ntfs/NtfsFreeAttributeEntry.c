/*
 * XREFs of NtfsFreeAttributeEntry @ 0x140020250
 * Callers:
 *     NtfsWriteLog @ 0x14012EFF0 (NtfsWriteLog.c)
 *     NtfsFlushLsnStreamsReal @ 0x1401BC5D0 (NtfsFlushLsnStreamsReal.c)
 *     NtfsCheckpointVolume @ 0x1401C23B0 (NtfsCheckpointVolume.c)
 *     AnalysisPass @ 0x14029B49C (AnalysisPass.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x14000C9C0 (ClearFlagInterlocked.c)
 *     NtfsFreeRestartTableIndex @ 0x140020540 (NtfsFreeRestartTableIndex.c)
 *     NtfsTrackRestartTable @ 0x1400206C0 (NtfsTrackRestartTable.c)
 */

__int64 __fastcall NtfsFreeAttributeEntry(__int64 a1, __int64 a2, __int64 a3)
{
  PVOID *v3; // rsi
  __int64 v5; // rcx
  int v6; // edi
  wchar_t *v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rax
  unsigned int *v11; // rcx
  unsigned __int16 *v12; // rcx
  unsigned int v13; // edi
  _QWORD *v14; // rax
  PVOID *v15; // rdx
  PVOID *v16; // rcx
  __int64 v17; // r9
  unsigned __int16 *v18; // rbx
  unsigned __int16 v19; // r8
  unsigned __int64 v20; // rcx
  __int64 v21; // rdx
  _DWORD *v22; // rdx
  bool v23; // zf
  ULONG_PTR v24; // rax
  __int64 result; // rax
  __int64 v26; // rax
  unsigned int *v27; // rcx

  v3 = (PVOID *)(a3 + 32);
  v5 = *(_QWORD *)(a3 + 32);
  v6 = a3;
  if ( *(_BYTE *)(v5 + 20) )
  {
    v8 = *(wchar_t **)(v5 + 40);
    if ( v8 )
    {
      if ( v8 != L"$I30" && v8 != L"$O" && v8 != L"$Q" )
        ExFreePoolWithTag(v8, 0);
    }
  }
  v9 = *((_QWORD *)*v3 + 3);
  if ( v9 )
  {
    *(_DWORD *)(*(_QWORD *)(v9 + 288) + 8LL) = 0;
    v10 = *(_QWORD *)(v9 + 288);
    v11 = (unsigned int *)(v9 + 200);
    *(_DWORD *)(v10 + 4) = 0;
    if ( (*v11 & 0x800) != 0 )
      ClearFlagInterlocked(v11, 2048);
    if ( (*v11 & 0x1000) != 0 )
      ClearFlagInterlocked(v11, 4096);
  }
  v12 = *(unsigned __int16 **)(a2 + 1040);
  v13 = v6 - (_DWORD)v12;
  if ( (v12[3] & 1) != 0 )
    v13 = (v13 - 24) / *v12 + 1;
  if ( !*(_DWORD *)(a2 + 4892) )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 4920), 1u);
    NtfsFreeRestartTableIndex(a1, *(_QWORD *)(a2 + 4920), *((unsigned int *)*v3 + 4));
    ExReleaseResourceLite(*(PERESOURCE *)(a2 + 4920));
  }
  v14 = *v3;
  v15 = *(PVOID **)*v3;
  if ( v15[1] != *v3 || (v16 = (PVOID *)v14[1], *v16 != v14) )
    __fastfail(3u);
  *v16 = v15;
  v15[1] = v16;
  ExFreePoolWithTag(*v3, 0);
  *v3 = 0LL;
  v17 = a2 + 832;
  v18 = *(unsigned __int16 **)(a2 + 1040);
  v19 = v18[3];
  if ( (v19 & 1) == 0 )
  {
    if ( v13 >= 0x18 )
    {
      v20 = *v18;
      if ( v13 < (unsigned int)v20 * v18[1] + 24 && !(((unsigned __int64)v13 - 24) % v20) )
      {
        v21 = v13;
        goto LABEL_19;
      }
    }
LABEL_25:
    KeBugCheckEx(0x24u, 0x24700161920uLL, v13, *v18, v18[1]);
  }
  if ( !v13 || v13 > v18[1] )
    goto LABEL_25;
  v21 = *v18 * (v13 - 1) + 24LL;
LABEL_19:
  v22 = (_DWORD *)((char *)v18 + v21);
  if ( v13 >= *((_DWORD *)v18 + 3) )
  {
    v26 = *((unsigned int *)v18 + 5);
    if ( (_DWORD)v26 )
    {
      if ( (v19 & 1) != 0 )
        v27 = (unsigned int *)((char *)v18 + (unsigned int)*v18 * ((_DWORD)v26 - 1) + 24);
      else
        v27 = (unsigned int *)((char *)v18 + v26);
      *v27 = v13;
    }
    else
    {
      *((_DWORD *)v18 + 4) = v13;
    }
    *((_DWORD *)v18 + 5) = v13;
    *v22 = 0;
  }
  else
  {
    *v22 = *((_DWORD *)v18 + 4);
    v23 = *((_DWORD *)v18 + 5) == 0;
    *((_DWORD *)v18 + 4) = v13;
    if ( v23 )
      *((_DWORD *)v18 + 5) = v13;
  }
  v24 = v18[5];
  if ( v18[2] != (_WORD)v24 )
    KeBugCheckEx(0x24u, 0x24600161952uLL, v18[2], v24, 0LL);
  NtfsTrackRestartTable(a1, v17, 0LL);
  result = --v18[2];
  v18[5] = result;
  return result;
}
