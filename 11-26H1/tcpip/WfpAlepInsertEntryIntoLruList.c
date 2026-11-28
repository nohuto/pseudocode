/*
 * XREFs of WfpAlepInsertEntryIntoLruList @ 0x140103940
 * Callers:
 *     WfpAleInsertRemoteEndpoint @ 0x140018260 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAleActivatePendedEndpoint @ 0x140103820 (WfpAleActivatePendedEndpoint.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpAlepInsertEntryIntoLruList(unsigned int a1, __int64 a2, int a3)
{
  unsigned __int64 v4; // rdx
  __int64 v5; // r8
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // r9
  _QWORD *v8; // rdx
  bool v9; // zf
  __int64 v10; // rax
  char v11; // r9
  __int64 result; // rax
  unsigned __int32 v13; // r8d
  volatile signed __int32 *v14; // [rsp+10h] [rbp+10h]

  v4 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
  if ( !a3 )
    a3 = (*(_BYTE *)(a2 + 492) & 2) != 0 ? 5 : 60;
  *(_DWORD *)(a2 + 532) = a3;
  *(_QWORD *)(a2 + 544) = v4;
  v5 = pRemoteEndpointTable;
  v6 = (unsigned __int64)a1 << 7;
  v7 = v6 + pRemoteEndpointTable + 112;
  v8 = *(_QWORD **)(v6 + pRemoteEndpointTable + 120);
  if ( *v8 != v7 )
    __fastfail(3u);
  v9 = gAleDebugEnabled == 0;
  *(_QWORD *)(a2 + 512) = v7;
  *(_QWORD *)(a2 + 520) = v8;
  *v8 = a2 + 512;
  *(_QWORD *)(v6 + v5 + 120) = a2 + 512;
  if ( !v9 )
  {
    v10 = *(_QWORD *)(a2 + 152);
    if ( v10 != 0xBADBADFABADBADFAuLL )
      _InterlockedIncrement((volatile signed __int32 *)(v10 + 12));
  }
  v14 = (volatile signed __int32 *)(a2 + 128);
  v11 = *(_BYTE *)(a2 + 133);
  do
  {
    result = a2 + 128;
    v13 = *v14;
    if ( (*v14 & 2) != 0 || (v13 & 1) == 0 && (v11 || v13 < 4) )
      break;
    result = (unsigned int)_InterlockedCompareExchange(v14, v13 + 4, v13);
  }
  while ( v13 != (_DWORD)result );
  return result;
}
