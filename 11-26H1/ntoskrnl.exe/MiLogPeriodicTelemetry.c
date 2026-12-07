/*
 * XREFs of MiLogPeriodicTelemetry
 * Callers:
 *     MiPartitionPeriodicTick
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteAgg
 *     _tlgWriteEx_EtwWriteEx
 *     KeQueryUnbiasedInterruptTimePrecise
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiEnumerateSlabAllocatorsEx
 */

__int64 __fastcall MiLogPeriodicTelemetry(ULONG_PTR *a1)
{
  __int64 result; // rax
  ULONG64 v3; // r15
  unsigned __int8 CurrentIrql; // si
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // r8
  unsigned int i; // edi
  int v11; // edx
  __int64 v12; // r14
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // r10
  __int64 v16; // r11
  unsigned __int64 v17; // r15
  __int64 v18; // r8
  unsigned __int64 v19; // r9
  __int64 v20; // r8
  __int64 v21; // r10
  __int64 j; // rcx
  __int64 v23; // r8
  __int64 v24; // r8
  int v25; // [rsp+20h] [rbp-E0h]
  int v26; // [rsp+28h] [rbp-D8h]
  unsigned int v27; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v28; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 QpcTimeStamp; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v30; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v31; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v32; // [rsp+68h] [rbp-98h] BYREF
  __int64 v33; // [rsp+70h] [rbp-90h] BYREF
  __int64 v34; // [rsp+78h] [rbp-88h] BYREF
  __int64 v35; // [rsp+80h] [rbp-80h] BYREF
  __int64 v36; // [rsp+88h] [rbp-78h] BYREF
  __int128 v37; // [rsp+90h] [rbp-70h]
  __int64 v38; // [rsp+A0h] [rbp-60h]
  ULONG_PTR v39; // [rsp+A8h] [rbp-58h] BYREF
  ULONG_PTR v40; // [rsp+B0h] [rbp-50h] BYREF
  ULONG_PTR v41; // [rsp+B8h] [rbp-48h] BYREF
  ULONG_PTR v42; // [rsp+C0h] [rbp-40h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v43; // [rsp+D0h] [rbp-30h] BYREF
  __int64 *p_QpcTimeStamp; // [rsp+F0h] [rbp-10h]
  __int64 v45; // [rsp+F8h] [rbp-8h]
  __int64 *v46; // [rsp+100h] [rbp+0h]
  __int64 v47; // [rsp+108h] [rbp+8h]
  __int64 *v48; // [rsp+110h] [rbp+10h]
  __int64 v49; // [rsp+118h] [rbp+18h]
  ULONG_PTR *v50; // [rsp+120h] [rbp+20h]
  __int64 v51; // [rsp+128h] [rbp+28h]
  unsigned int *v52; // [rsp+130h] [rbp+30h]
  __int64 v53; // [rsp+138h] [rbp+38h]
  __int64 *v54; // [rsp+140h] [rbp+40h]
  __int64 v55; // [rsp+148h] [rbp+48h]
  __int64 *v56; // [rsp+150h] [rbp+50h]
  __int64 v57; // [rsp+158h] [rbp+58h]
  __int64 *v58; // [rsp+160h] [rbp+60h]
  __int64 v59; // [rsp+168h] [rbp+68h]
  __int64 *v60; // [rsp+170h] [rbp+70h]
  __int64 v61; // [rsp+178h] [rbp+78h]
  __int64 *v62; // [rsp+180h] [rbp+80h]
  __int64 v63; // [rsp+188h] [rbp+88h]
  __int64 *v64; // [rsp+190h] [rbp+90h]
  __int64 v65; // [rsp+198h] [rbp+98h]
  unsigned int *v66; // [rsp+1A0h] [rbp+A0h]
  __int64 v67; // [rsp+1A8h] [rbp+A8h]
  __int64 *v68; // [rsp+1B0h] [rbp+B0h]
  __int64 v69; // [rsp+1B8h] [rbp+B8h]

  result = 0LL;
  v38 = 0LL;
  v37 = 0LL;
  if ( !*(_QWORD *)&qword_140E369A0 )
  {
    return result;
  }
  v3 = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
  QpcTimeStamp = v3;
  if ( a1 != &MiSystemPartition || a1[2776] )
  {
    result = 6000000000LL;
    if ( v3 - a1[2776] < 0x165A0BC00LL )
    {
      return result;
    }
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  if ( *((_DWORD *)a1 + 4513)
    && **(_DWORD **)&qword_140E369A0 > 5u
    && tlgKeywordOn(*(__int64 *)&qword_140E369A0, 0x400000000400LL) )
  {
    v30 = v6;
    p_QpcTimeStamp = &v30;
    v27 = *(unsigned __int16 *)a1;
    v45 = 8LL;
    v46 = (__int64 *)&v27;
    v48 = &v32;
    v47 = 4LL;
    v32 = 0x1000000LL;
    v49 = 8LL;
    tlgWriteAgg(v5, (unsigned __int8 *)&byte_14005CC8F, v5, 5u, (unsigned __int8 *)&v43);
  }
  if ( a1[2135] && **(_DWORD **)&qword_140E369A0 > 5u && tlgKeywordOn(*(__int64 *)&qword_140E369A0, 0x400000000400LL) )
  {
    v32 = v8;
    p_QpcTimeStamp = &v32;
    v27 = *(unsigned __int16 *)a1;
    v45 = 8LL;
    v46 = (__int64 *)&v27;
    v48 = &v30;
    v47 = 4LL;
    v30 = 0x1000000LL;
    v49 = 8LL;
    tlgWriteAgg(v7, (unsigned __int8 *)&byte_14005CCF9, v7, 5u, (unsigned __int8 *)&v43);
  }
  if ( **(_DWORD **)&qword_140E369A0 > 5u && tlgKeywordOn(*(__int64 *)&qword_140E369A0, 0x400000000400LL) )
  {
    v32 = a1[2137];
    v45 = 8LL;
    p_QpcTimeStamp = &v32;
    v30 = a1[2138];
    v46 = &v30;
    v39 = a1[2139];
    v48 = (__int64 *)&v39;
    v40 = a1[2140];
    v50 = &v40;
    v41 = a1[2141];
    v52 = (unsigned int *)&v41;
    v42 = a1[2142];
    v54 = (__int64 *)&v42;
    v36 = *((unsigned int *)a1 + 4286);
    v56 = &v36;
    v33 = *((unsigned int *)a1 + 4287);
    v58 = &v33;
    v34 = *((unsigned int *)a1 + 4288);
    v60 = &v34;
    v35 = *((unsigned int *)a1 + 4289);
    v62 = &v35;
    v31 = a1[2145];
    v64 = &v31;
    v27 = *(unsigned __int16 *)a1;
    v66 = &v27;
    v68 = &v28;
    v47 = 8LL;
    v49 = 8LL;
    v51 = 8LL;
    v53 = 8LL;
    v55 = 8LL;
    v57 = 8LL;
    v59 = 8LL;
    v61 = 8LL;
    v63 = 8LL;
    v65 = 8LL;
    v67 = 4LL;
    v28 = 0x1000000LL;
    v69 = 8LL;
    tlgWriteAgg(v9, (unsigned __int8 *)&byte_14005C9E9, v9, 0xFu, (unsigned __int8 *)&v43);
  }
  MiEnumerateSlabAllocatorsEx((__int64)a1, (__int64)MiLogPeriodicTelemetryForSlabAllocator, 0LL, 0xFFFFFFFF, 9u);
  for ( i = 0; i < 3; ++i )
  {
    v11 = 0;
    v12 = SLODWORD(a1[6 * i + 2112]);
    if ( (_DWORD)v12 )
    {
      v11 = 1;
      LODWORD(a1[6 * i + 2112]) = 0;
    }
    if ( HIDWORD(a1[6 * i + 2112]) )
    {
      v11 = 1;
      HIDWORD(a1[6 * i + 2112]) = 0;
    }
    if ( LODWORD(a1[6 * i + 2113]) )
    {
      v11 = 1;
      LODWORD(a1[6 * i + 2113]) = 0;
    }
    if ( HIDWORD(a1[6 * i + 2113]) )
    {
      HIDWORD(a1[6 * i + 2113]) = 0;
    }
    else if ( !v11 )
    {
      continue;
    }
    if ( **(_DWORD **)&qword_140E369A0 > 5u && tlgKeywordOn(*(__int64 *)&qword_140E369A0, 0x400000000800LL) )
    {
      v31 = v14;
      p_QpcTimeStamp = &v28;
      v28 = v12;
      v46 = &v31;
      v45 = 8LL;
      v48 = &v35;
      v47 = 8LL;
      v50 = (ULONG_PTR *)&v34;
      v52 = &v27;
      LODWORD(v30) = *(unsigned __int16 *)a1;
      v54 = &v30;
      v56 = &v33;
      v35 = v16;
      v49 = 8LL;
      v34 = v15;
      v51 = 8LL;
      v27 = i;
      v53 = 4LL;
      v55 = 4LL;
      v33 = 0x1000000LL;
      v57 = 8LL;
      tlgWriteAgg(v13, (unsigned __int8 *)&dword_14005CBB4, v13, 9u, (unsigned __int8 *)&v43);
    }
  }
  v17 = QpcTimeStamp;
  if ( a1 == &MiSystemPartition )
  {
    if ( **(_DWORD **)&qword_140E369A0 > 5u && tlgKeywordOn(*(__int64 *)&qword_140E369A0, 0x400000000800LL) )
    {
      QpcTimeStamp = v19;
      p_QpcTimeStamp = (__int64 *)&QpcTimeStamp;
      v28 = v19;
      v46 = &v28;
      v45 = 8LL;
      v48 = &v31;
      v47 = 8LL;
      v31 = 0x1000000LL;
      v49 = 8LL;
      tlgWriteAgg(v18, (unsigned __int8 *)&word_14005CE6E, v18, 5u, (unsigned __int8 *)&v43);
    }
    if ( _InterlockedExchange(&dword_140E2CB14, 0)
      && **(_DWORD **)&qword_140E369A0 > 5u
      && tlgKeywordOn(*(__int64 *)&qword_140E369A0, 0x400000008000LL) )
    {
      QpcTimeStamp = (unsigned int)v20;
      v45 = 8LL;
      p_QpcTimeStamp = (__int64 *)&QpcTimeStamp;
      v28 = 0x1000000LL;
      v46 = &v28;
      v47 = 8LL;
      tlgWriteAgg(v21, (unsigned __int8 *)&dword_14005CEF4, v20, 4u, (unsigned __int8 *)&v43);
    }
    for ( j = 0LL; j != 6; ++j )
    {
      *((_DWORD *)&v37 + j) = *(&MiState + j + 118);
      *(&MiState + j + 118) = 0;
    }
    if ( **(_DWORD **)&qword_140E369A0 > 5u && tlgKeywordOn(*(__int64 *)&qword_140E369A0, 0x400000008000LL) )
    {
      QpcTimeStamp = (unsigned int)v37;
      v45 = 8LL;
      p_QpcTimeStamp = (__int64 *)&QpcTimeStamp;
      v28 = DWORD1(v37);
      v46 = &v28;
      v31 = DWORD2(v37);
      v48 = &v31;
      v35 = HIDWORD(v37);
      v50 = (ULONG_PTR *)&v35;
      v34 = (unsigned int)v38;
      v52 = (unsigned int *)&v34;
      v33 = HIDWORD(v38);
      v54 = &v33;
      v56 = &v36;
      v47 = 8LL;
      v49 = 8LL;
      v51 = 8LL;
      v53 = 8LL;
      v55 = 8LL;
      v36 = 0x1000000LL;
      v57 = 8LL;
      tlgWriteAgg(v23, (unsigned __int8 *)&dword_14005CD5C, v23, 9u, (unsigned __int8 *)&v43);
    }
    if ( !a1[2776] && **(_DWORD **)&qword_140E369A0 > 5u && tlgKeywordOn(*(__int64 *)&qword_140E369A0, 0x400000000000LL) )
    {
      QpcTimeStamp = ((unsigned __int64)MiFlags >> 38) & 1;
      v45 = 8LL;
      p_QpcTimeStamp = (__int64 *)&QpcTimeStamp;
      v47 = 8LL;
      v28 = 0x80000000LL;
      v46 = &v28;
      tlgWriteEx_EtwWriteEx(v24, (unsigned __int8 *)&word_14005CE2E, v24, 1u, v25, v26, 4u, &v43);
    }
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  a1[2776] = v17;
  return result;
}
