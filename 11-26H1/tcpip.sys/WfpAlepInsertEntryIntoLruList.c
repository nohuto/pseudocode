/*
 * XREFs of WfpAlepInsertEntryIntoLruList
 * Callers:
 *     WfpAleActivatePendedEndpoint
 *     WfpAleInsertRemoteEndpoint
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpAlepInsertEntryIntoLruList(unsigned int a1, __int64 a2, int a3)
{
  __int64 v4; // r8
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // r9
  _QWORD *v7; // rdx
  bool v8; // zf
  __int64 v9; // rax
  char v10; // r9
  __int64 result; // rax
  unsigned __int32 v12; // r8d
  volatile signed __int32 *v13; // [rsp+10h] [rbp+10h]

  if ( !a3 )
  {
    a3 = (*(_BYTE *)(a2 + 492) & 2) != 0 ? 5 : 60;
  }
  *(_DWORD *)(a2 + 532) = a3;
  *(_QWORD *)(a2 + 544) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL;
  v4 = pRemoteEndpointTable;
  v5 = (unsigned __int64)a1 << 7;
  v6 = v5 + pRemoteEndpointTable + 112;
  v7 = *(_QWORD **)(v5 + pRemoteEndpointTable + 120);
  if ( *v7 != v6 )
  {
    __fastfail(3u);
  }
  v8 = gAleDebugEnabled == 0;
  *(_QWORD *)(a2 + 512) = v6;
  *(_QWORD *)(a2 + 520) = v7;
  *v7 = a2 + 512;
  *(_QWORD *)(v5 + v4 + 120) = a2 + 512;
  if ( !v8 )
  {
    v9 = *(_QWORD *)(a2 + 152);
    if ( v9 != 0xBADBADFABADBADFAuLL )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v9 + 12));
    }
  }
  v13 = (volatile signed __int32 *)(a2 + 128);
  v10 = *(_BYTE *)(a2 + 133);
  do
  {
    result = a2 + 128;
    v12 = *v13;
    if ( (*v13 & 2) != 0 || (v12 & 1) == 0 && (v10 || v12 < 4) )
    {
      break;
    }
    result = (unsigned int)_InterlockedCompareExchange(v13, v12 + 4, v12);
  }
  while ( v12 != (_DWORD)result );
  return result;
}
