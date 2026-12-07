/*
 * XREFs of MiLogSlabEntryAllocateFailure
 * Callers:
 *     MiCreateSlabEntry
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteAgg
 *     _tlgWriteEx_EtwWriteEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiNodeAvailablePages
 */

void __fastcall MiLogSlabEntryAllocateFailure(__int64 a1, int a2, int a3, int a4, char a5)
{
  __int64 v6; // rdx
  ULONG_PTR *v8; // r15
  __int64 v9; // r10
  __int64 v10; // rcx
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rax
  int v13; // esi
  unsigned __int64 v14; // rax
  unsigned __int8 CurrentIrql; // di
  int v16; // [rsp+20h] [rbp-E0h]
  int v17; // [rsp+28h] [rbp-D8h]
  _BYTE v18[4]; // [rsp+40h] [rbp-C0h] BYREF
  int v19; // [rsp+44h] [rbp-BCh] BYREF
  int v20; // [rsp+48h] [rbp-B8h] BYREF
  int v21; // [rsp+4Ch] [rbp-B4h] BYREF
  int v22; // [rsp+50h] [rbp-B0h] BYREF
  int v23; // [rsp+54h] [rbp-ACh] BYREF
  int v24; // [rsp+58h] [rbp-A8h] BYREF
  int v25; // [rsp+5Ch] [rbp-A4h] BYREF
  int v26; // [rsp+60h] [rbp-A0h]
  int v27; // [rsp+64h] [rbp-9Ch]
  __int64 v28; // [rsp+68h] [rbp-98h] BYREF
  __int64 v29; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v30; // [rsp+78h] [rbp-88h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v31; // [rsp+80h] [rbp-80h] BYREF
  __int64 *v32; // [rsp+A0h] [rbp-60h]
  __int64 v33; // [rsp+A8h] [rbp-58h]
  int *v34; // [rsp+B0h] [rbp-50h]
  __int64 v35; // [rsp+B8h] [rbp-48h]
  int *v36; // [rsp+C0h] [rbp-40h]
  __int64 v37; // [rsp+C8h] [rbp-38h]
  int *v38; // [rsp+D0h] [rbp-30h]
  __int64 v39; // [rsp+D8h] [rbp-28h]
  int *v40; // [rsp+E0h] [rbp-20h]
  __int64 v41; // [rsp+E8h] [rbp-18h]
  __int64 *v42; // [rsp+F0h] [rbp-10h]
  __int64 v43; // [rsp+F8h] [rbp-8h]
  unsigned __int64 *v44; // [rsp+100h] [rbp+0h]
  __int64 v45; // [rsp+108h] [rbp+8h]
  int *v46; // [rsp+110h] [rbp+10h]
  __int64 v47; // [rsp+118h] [rbp+18h]
  int *v48; // [rsp+120h] [rbp+20h]
  __int64 v49; // [rsp+128h] [rbp+28h]
  _BYTE *v50; // [rsp+130h] [rbp+30h]
  __int64 v51; // [rsp+138h] [rbp+38h]
  __int64 *v52; // [rsp+140h] [rbp+40h]
  __int64 v53; // [rsp+148h] [rbp+48h]

  v26 = a2;
  v6 = 0LL;
  v27 = a3;
  if ( !*(_QWORD *)&qword_140E369A0 )
  {
    return;
  }
  v8 = *(ULONG_PTR **)(a1 + 24);
  v9 = *(unsigned int *)(a1 + 132);
  v10 = v8[2] + 56320 * v9;
  v11 = *(_QWORD *)(v10 + 13888);
  if ( v8 == &MiSystemPartition )
  {
    v12 = qword_140E36A78[v9];
    if ( v11 <= v12 )
    {
      v11 = 0LL;
      goto LABEL_25;
    }
    v11 -= v12;
  }
  if ( v11 )
  {
    v13 = 10;
    v14 = 100 * MiNodeAvailablePages(v10) / v11;
    if ( v14 > 0xA )
    {
      if ( v14 > 0x1E )
      {
        v13 = 100;
        if ( v14 <= 0x32 )
        {
          v13 = 50;
        }
      }
      else
      {
        v13 = 30;
      }
    }
    v6 = 0LL;
    goto LABEL_8;
  }
LABEL_25:
  v13 = 0;
LABEL_8:
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v6) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v6);
  }
  if ( **(_DWORD **)&qword_140E369A0 > 5u
    && (*(_QWORD *)(*(_QWORD *)&qword_140E369A0 + 16LL) & 0x400000000400LL) != 0
    && (*(_QWORD *)(*(_QWORD *)&qword_140E369A0 + 24LL) & 0x400000000400LL) == *(_QWORD *)(*(_QWORD *)&qword_140E369A0
                                                                                         + 24LL) )
  {
    v29 = 1LL;
    v32 = &v29;
    v19 = *(_DWORD *)(a1 + 128);
    v33 = 8LL;
    v34 = &v19;
    v20 = *(_DWORD *)(a1 + 132);
    v36 = &v20;
    v21 = *(unsigned __int16 *)v8;
    v38 = &v21;
    v22 = v26;
    v40 = &v22;
    v42 = (__int64 *)&v23;
    v44 = &v30;
    v24 = v27;
    v46 = &v24;
    v48 = &v25;
    v50 = v18;
    v52 = &v28;
    v35 = 4LL;
    v37 = 4LL;
    v39 = 4LL;
    v41 = 4LL;
    v23 = v13;
    v43 = 4LL;
    v30 = v11;
    v45 = 8LL;
    v47 = 4LL;
    v25 = a4;
    v49 = 4LL;
    v18[0] = a5;
    v51 = 1LL;
    v28 = 0x1000000LL;
    v53 = 8LL;
    tlgWriteAgg(
      *(__int64 *)&qword_140E369A0,
      (unsigned __int8 *)&byte_14005C3F3,
      *(__int64 *)&qword_140E369A0,
      0xDu,
      (unsigned __int8 *)&v31);
  }
  if ( **(_DWORD **)&qword_140E369A0 > 5u )
  {
    v6 = 1024LL;
    if ( (*(_DWORD *)(*(_QWORD *)&qword_140E369A0 + 16LL) & 0x400LL) != 0
      && (*(_QWORD *)(*(_QWORD *)&qword_140E369A0 + 24LL) & 0x400LL) == *(_QWORD *)(*(_QWORD *)&qword_140E369A0 + 24LL) )
    {
      v25 = *(_DWORD *)(a1 + 128);
      v33 = 4LL;
      v32 = (__int64 *)&v25;
      v24 = *(_DWORD *)(a1 + 132);
      v34 = &v24;
      v23 = *(unsigned __int16 *)v8;
      v36 = &v23;
      v22 = v26;
      v38 = &v22;
      v40 = &v21;
      v42 = &v28;
      v20 = v27;
      v44 = (unsigned __int64 *)&v20;
      v46 = &v19;
      v48 = (int *)v18;
      v35 = 4LL;
      v37 = 4LL;
      v39 = 4LL;
      v21 = v13;
      v41 = 4LL;
      v28 = v11;
      v43 = 8LL;
      v45 = 4LL;
      v19 = a4;
      v47 = 4LL;
      v18[0] = a5;
      v49 = 1LL;
      tlgWriteEx_EtwWriteEx(
        *(__int64 *)&qword_140E369A0,
        (unsigned __int8 *)&byte_14005C4D3,
        *(__int64 *)&qword_140E369A0,
        1u,
        v16,
        v17,
        0xBu,
        &v31);
    }
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v6) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v6);
  }
  __writecr8(CurrentIrql);
}
