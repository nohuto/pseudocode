/*
 * XREFs of PiProcessRequeryDeviceState
 * Callers:
 *     PnpDeviceActionWorker
 * Callees:
 *     Feature_IoInvalidateDeviceState_Unconditional__private_ReportDeviceUsage
 *     IoAddTriageDumpDataBlock
 *     PiProcessQueryDeviceState
 */

__int64 __fastcall PiProcessRequeryDeviceState(__int64 a1, __int64 a2, __int64 a3, SIZE_T a4)
{
  __int64 v5; // rcx
  __int64 v6; // rdi
  __int64 v8; // r8
  SIZE_T v9; // r9
  __int64 v10; // rcx
  _WORD *v11; // rcx
  __int64 v12; // r8
  SIZE_T v13; // r9
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rsi
  __int64 v17; // r8
  SIZE_T v18; // r9
  __int64 v19; // r8
  SIZE_T v20; // r9
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx
  SIZE_T v24; // r9
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rax
  __int64 v31; // rcx
  SIZE_T v32; // r9
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // rax

  v5 = *(_QWORD *)(a1 + 16);
  if ( !v5 )
  {
    goto LABEL_6;
  }
  v6 = *(_QWORD *)(*(_QWORD *)(v5 + 312) + 40LL);
  if ( !v6 || _bittest((const signed __int32 *)(v6 + 396), 0x11u) )
  {
    IoAddTriageDumpDataBlock(v5, (PVOID)*(unsigned __int16 *)(v5 + 2), a3, a4);
    v10 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 8LL);
    if ( v10 )
    {
      IoAddTriageDumpDataBlock(v10, (PVOID)(unsigned int)*(__int16 *)(v10 + 2), v8, v9);
      v11 = (_WORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 8LL) + 56LL);
      if ( *v11 )
      {
        IoAddTriageDumpDataBlock((__int64)v11, (PVOID)2, v8, v9);
        IoAddTriageDumpDataBlock(
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 8LL) + 64LL),
          (PVOID)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 8LL) + 56LL),
          v12,
          v13);
      }
    }
    v14 = *(_QWORD *)(a1 + 16);
    if ( v14 )
    {
      v15 = *(_QWORD *)(v14 + 312);
      if ( *(_QWORD *)(v15 + 40) )
      {
        v16 = *(_QWORD *)(v15 + 40);
        IoAddTriageDumpDataBlock(v16, (PVOID)0x388, v8, v9);
        if ( *(_WORD *)(v16 + 40) )
        {
          IoAddTriageDumpDataBlock(v16 + 40, (PVOID)2, v17, v18);
          IoAddTriageDumpDataBlock(*(_QWORD *)(v16 + 48), (PVOID)*(unsigned __int16 *)(v16 + 40), v19, v20);
        }
        v21 = *(_QWORD *)(a1 + 16);
        if ( v21 )
        {
          v22 = *(_QWORD *)(*(_QWORD *)(v21 + 312) + 40LL);
        }
        else
        {
          v22 = 0LL;
        }
        if ( *(_WORD *)(v22 + 56) )
        {
          if ( v21 )
          {
            v23 = *(_QWORD *)(*(_QWORD *)(v21 + 312) + 40LL);
          }
          else
          {
            v23 = 0LL;
          }
          IoAddTriageDumpDataBlock(v23 + 56, (PVOID)2, v17, v18);
          v25 = *(_QWORD *)(a1 + 16);
          if ( v25 )
          {
            v26 = *(_QWORD *)(*(_QWORD *)(v25 + 312) + 40LL);
            v27 = v26;
          }
          else
          {
            v26 = 0LL;
            v27 = 0LL;
          }
          IoAddTriageDumpDataBlock(*(_QWORD *)(v26 + 64), (PVOID)*(unsigned __int16 *)(v27 + 56), v26, v24);
        }
        v28 = *(_QWORD *)(a1 + 16);
        if ( v28 )
        {
          v29 = *(_QWORD *)(*(_QWORD *)(v28 + 312) + 40LL);
        }
        else
        {
          v29 = 0LL;
        }
        if ( *(_QWORD *)(v29 + 16) )
        {
          v30 = v28 ? *(_QWORD *)(*(_QWORD *)(v28 + 312) + 40LL) : 0LL;
          if ( *(_WORD *)(*(_QWORD *)(v30 + 16) + 56LL) )
          {
            if ( v28 )
            {
              v31 = *(_QWORD *)(*(_QWORD *)(v28 + 312) + 40LL);
            }
            else
            {
              v31 = 0LL;
            }
            IoAddTriageDumpDataBlock(*(_QWORD *)(v31 + 16) + 56LL, (PVOID)2, v17, v18);
            v33 = *(_QWORD *)(a1 + 16);
            if ( v33 )
            {
              v34 = *(_QWORD *)(*(_QWORD *)(v33 + 312) + 40LL);
              v35 = v34;
            }
            else
            {
              v34 = 0LL;
              v35 = 0LL;
            }
            IoAddTriageDumpDataBlock(
              *(_QWORD *)(*(_QWORD *)(v34 + 16) + 64LL),
              (PVOID)*(unsigned __int16 *)(*(_QWORD *)(v35 + 16) + 56LL),
              v34,
              v32);
          }
        }
      }
    }
LABEL_6:
    KeBugCheckEx(0xCAu, 2uLL, *(_QWORD *)(a1 + 16), 0LL, 0LL);
  }
  Feature_IoInvalidateDeviceState_Unconditional__private_ReportDeviceUsage();
  if ( _bittest((const signed __int32 *)(v6 + 704), 0x11u) )
  {
    return PiProcessQueryDeviceState(*(_QWORD **)(a1 + 16));
  }
  else
  {
    return 3221225860LL;
  }
}
