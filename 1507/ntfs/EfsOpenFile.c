/*
 * XREFs of EfsOpenFile @ 0x1C01E61E0
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0003890 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0004B80 (ExFreeToNPagedLookasideList.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     EfsTriggerServiceStart @ 0x1C01E552C (EfsTriggerServiceStart.c)
 *     EfsGetEfsStreamInfo @ 0x1C01E60D0 (EfsGetEfsStreamInfo.c)
 *     EfsReadEfsData @ 0x1C01E887C (EfsReadEfsData.c)
 */

__int64 __fastcall EfsOpenFile(
        int a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        int a6,
        __int64 a7,
        __int64 a8,
        _QWORD *a9,
        __int64 **a10)
{
  int EfsData; // ebx
  void *v13; // r14
  int v14; // r13d
  int v15; // esi
  __int16 v17; // dx
  __int64 *v18; // rdi
  int v19; // ecx
  int v20; // [rsp+30h] [rbp-48h] BYREF
  __int64 v21; // [rsp+34h] [rbp-44h] BYREF
  int v22; // [rsp+3Ch] [rbp-3Ch]
  void *v23; // [rsp+40h] [rbp-38h]
  __int64 *v24; // [rsp+48h] [rbp-30h]

  EfsData = 0;
  v13 = 0LL;
  v23 = 0LL;
  v14 = 0;
  v21 = 0LL;
  v15 = 0;
  v20 = 0;
  if ( !byte_1C0075710 )
    return 3221225488LL;
  v17 = *(_WORD *)(a3 + 24);
  if ( (a4 & 5) != 0 && (v17 & 4) != 0
    || (a4 & 0x15) == 0 && (v17 & 0x4000) != 0
    || (a4 & 0xA) != 0
    && (a4 & 0x10000) == 0
    && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL) + 20LL) & 0x27) == 0 )
  {
    return 0LL;
  }
  v18 = (__int64 *)ExAllocateFromNPagedLookasideList(&Lookaside);
  *a10 = v18;
  if ( !v18 )
    return 3221225626LL;
  v24 = v18;
  memset(v18, 0, 0x20uLL);
  *(_DWORD *)v18 = 0;
  *((_DWORD *)v18 + 1) = a5;
  switch ( a4 & 0xF )
  {
    case 1:
      v18[1] = 0LL;
      *(_DWORD *)v18 = -1073741823;
      if ( a2 )
      {
        EfsData = EfsReadEfsData(a2, a6, (__int64)&v21);
        v22 = EfsData;
        v13 = v23;
        v14 = v21;
      }
      break;
    case 2:
      EfsData = EfsReadEfsData(a1, a6, (__int64)&v21);
      if ( (_DWORD)v21 != 0x10000 )
      {
        v13 = v23;
        goto LABEL_35;
      }
      v18[1] = (__int64)v23;
      v13 = 0LL;
      *(_DWORD *)v18 = 4;
      v19 = *(_DWORD *)v18;
      if ( !*a9 )
        v19 = 1073741828;
      *(_DWORD *)v18 = v19;
      if ( (a4 & 0x10000) != 0 )
        *(_DWORD *)v18 |= 0x80000000;
      EfsData = EfsGetEfsStreamInfo(v18[1], HIDWORD(v21), 1, &v20, 4);
      v15 = v20;
      if ( EfsData >= 0 )
      {
        *((_DWORD *)v18 + 6) = v20;
        if ( (a4 & 0x100) != 0 )
        {
          if ( v15 == 3 )
            goto LABEL_35;
        }
        else if ( v15 != 3 )
        {
          goto LABEL_35;
        }
      }
      goto LABEL_33;
    case 4:
      v18[1] = 0LL;
      *(_DWORD *)v18 = -1073741822;
      if ( a2 )
      {
        EfsData = EfsReadEfsData(a2, a6, (__int64)&v21);
        v22 = EfsData;
        v13 = v23;
        v14 = v21;
      }
      break;
    default:
      goto LABEL_35;
  }
  if ( EfsData < 0 || v14 != 0x10000 )
    goto LABEL_35;
  v18[2] = (__int64)v13;
  v13 = 0LL;
  EfsData = EfsGetEfsStreamInfo(v18[2], HIDWORD(v21), 1, &v20, 4);
  v15 = v20;
  if ( EfsData < 0 )
  {
LABEL_33:
    EfsData = -1073741790;
    goto LABEL_35;
  }
  *((_DWORD *)v18 + 7) = v20;
LABEL_35:
  if ( *(_DWORD *)v18 && v15 != 3 )
    EfsTriggerServiceStart();
  if ( v13 )
    ExFreePoolWithTag(v13, 0);
  if ( EfsData < 0 )
  {
    if ( *a10 )
    {
      ExFreeToNPagedLookasideList(&Lookaside, v18);
      *a10 = 0LL;
    }
  }
  return (unsigned int)EfsData;
}
