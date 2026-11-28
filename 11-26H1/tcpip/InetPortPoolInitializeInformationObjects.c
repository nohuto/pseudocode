/*
 * XREFs of InetPortPoolInitializeInformationObjects @ 0x14015DA80
 * Callers:
 *     InetCreatePortPool @ 0x14015D07C (InetCreatePortPool.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1400DC628 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     AcquirePortReservationWithFlags @ 0x1400F2EB8 (AcquirePortReservationWithFlags.c)
 *     ValidatePortPoolExRw @ 0x14015E940 (ValidatePortPoolExRw.c)
 *     ValidatePortPoolRw @ 0x14015E9A8 (ValidatePortPoolRw.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

NTSTATUS __fastcall InetPortPoolInitializeInformationObjects(
        PERESOURCE Resource,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        unsigned int a6,
        __int64 a7,
        __int64 a8,
        unsigned int a9,
        __int64 a10,
        unsigned int a11,
        __int64 a12)
{
  __int64 v12; // r11
  NTSTATUS result; // eax
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int64 v21; // rdx
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  __int128 v31; // xmm1
  __int128 v32; // xmm1
  __int128 v33; // xmm0
  __int128 v34; // xmm1
  __int128 v35; // xmm0
  __int128 v36; // xmm1
  __int64 v37; // rdx
  unsigned int i; // edi
  __int128 v39; // xmm1
  __int128 v40; // xmm0
  __int128 v41; // xmm1
  __int128 v42; // xmm0
  __int128 v43; // xmm1
  __int64 v44; // rdx
  __int64 j; // rdi
  int v46; // [rsp+60h] [rbp-A0h]
  unsigned int v47; // [rsp+70h] [rbp-90h] BYREF
  _WORD v48[2]; // [rsp+74h] [rbp-8Ch] BYREF
  __int16 v49; // [rsp+78h] [rbp-88h] BYREF
  __int64 v50; // [rsp+80h] [rbp-80h] BYREF
  __int64 v51; // [rsp+88h] [rbp-78h] BYREF
  __int64 v52; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v53[48]; // [rsp+A0h] [rbp-60h] BYREF
  __int16 *v54; // [rsp+D0h] [rbp-30h]
  __int64 v55; // [rsp+D8h] [rbp-28h]
  _BYTE v56[32]; // [rsp+E0h] [rbp-20h] BYREF
  __int16 *v57; // [rsp+100h] [rbp+0h]
  __int64 v58; // [rsp+108h] [rbp+8h]
  _WORD *v59; // [rsp+110h] [rbp+10h]
  __int64 v60; // [rsp+118h] [rbp+18h]

  v12 = 0LL;
  result = a4;
  if ( a3 )
  {
    v16 = xmmword_14021B240;
    *(_OWORD *)a3 = InetPortPoolInformationObject;
    v17 = xmmword_14021B250;
    *(_OWORD *)(a3 + 16) = v16;
    v18 = *(_OWORD *)&off_14021B260;
    *(_OWORD *)(a3 + 32) = v17;
    v19 = xmmword_14021B270;
    *(_OWORD *)(a3 + 48) = v18;
    v20 = unk_14021B280;
    *(_OWORD *)(a3 + 64) = v19;
    *(_QWORD *)&v19 = qword_14021B290;
    *(_OWORD *)(a3 + 80) = v20;
    *(_QWORD *)(a3 + 96) = v19;
    *(_QWORD *)(a3 + 24) = a12;
    v21 = *(_QWORD *)(a2 + 8);
    v47 = 0;
    result = NsiGetAllParameters(0LL, v21, a4, 0LL, 0, &v47, 4, 0LL, 0, 0LL, 0);
    v12 = 0LL;
    if ( result >= 0 )
    {
      result = ValidatePortPoolRw(&v47);
      if ( (_BYTE)result )
      {
        result = v47;
        LODWORD(Resource[1].ExclusiveWaiters) = v47;
        if ( (unsigned int)dword_14022C448 > 5 )
        {
          v48[0] = __ROR2__(result, 8);
          *(_QWORD *)&v53[40] = 2LL;
          *(_QWORD *)&v53[32] = v48;
          v49 = WORD1(Resource[1].ExclusiveWaiters);
          v54 = &v49;
          v55 = 2LL;
          result = tlgWriteTransfer_EtwWriteTransfer(
                     (__int64)&dword_14022C448,
                     byte_1401FB977,
                     0LL,
                     0LL,
                     4u,
                     (PEVENT_DATA_DESCRIPTOR)v53);
          v12 = 0LL;
        }
      }
    }
  }
  if ( a5 )
  {
    v22 = xmmword_14021B0F0;
    memset(v53, 0, 44);
    *(_OWORD *)a5 = InetPortPoolExInformationObject;
    v23 = xmmword_14021B100;
    *(_OWORD *)(a5 + 16) = v22;
    v24 = *(_OWORD *)&off_14021B110;
    *(_OWORD *)(a5 + 32) = v23;
    v25 = xmmword_14021B120;
    *(_OWORD *)(a5 + 48) = v24;
    v26 = unk_14021B130;
    *(_OWORD *)(a5 + 64) = v25;
    *(_QWORD *)&v25 = qword_14021B140;
    *(_OWORD *)(a5 + 80) = v26;
    *(_QWORD *)(a5 + 96) = v25;
    *(_QWORD *)(a5 + 24) = a12;
    result = NsiGetAllParameters(0LL, *(_QWORD *)(a2 + 8), a6, 0LL, v12, v53, 44, v12, v12, v12, v12);
    v12 = 0LL;
    if ( result >= 0 )
    {
      result = ValidatePortPoolExRw(v53);
      if ( (_BYTE)result )
      {
        result = *(_DWORD *)v53;
        if ( *(_WORD *)v53 != 0xFFFF && *(_WORD *)&v53[2] != 0xFFFF )
          HIDWORD(Resource[1].ExclusiveWaiters) = *(_DWORD *)v53;
        if ( (unsigned int)dword_14022C448 > 5 )
        {
          v49 = __ROR2__(WORD2(Resource[1].ExclusiveWaiters), 8);
          v58 = 2LL;
          v57 = &v49;
          v48[0] = HIWORD(Resource[1].ExclusiveWaiters);
          v59 = v48;
          v60 = 2LL;
          result = tlgWriteTransfer_EtwWriteTransfer(
                     (__int64)&dword_14022C448,
                     byte_1401FB932,
                     0LL,
                     0LL,
                     4u,
                     (PEVENT_DATA_DESCRIPTOR)v56);
          v12 = 0LL;
        }
      }
    }
  }
  if ( a7 )
  {
    v27 = xmmword_14021B1D0;
    *(_OWORD *)a7 = InetPortReservationInformationObject;
    v28 = xmmword_14021B1E0;
    *(_OWORD *)(a7 + 16) = v27;
    v29 = *(_OWORD *)&off_14021B1F0;
    *(_OWORD *)(a7 + 32) = v28;
    v30 = *(_OWORD *)&off_14021B200;
    *(_OWORD *)(a7 + 48) = v29;
    v31 = unk_14021B210;
    *(_OWORD *)(a7 + 64) = v30;
    *(_QWORD *)&v30 = qword_14021B220;
    *(_OWORD *)(a7 + 80) = v31;
    *(_QWORD *)(a7 + 96) = v30;
    *(_QWORD *)(a7 + 24) = a12;
  }
  if ( a8 )
  {
    v32 = xmmword_14021B160;
    *(_OWORD *)a8 = InetPortReservationGrantingInformationObject;
    v33 = xmmword_14021B170;
    *(_OWORD *)(a8 + 16) = v32;
    v34 = *(_OWORD *)&off_14021B180;
    *(_OWORD *)(a8 + 32) = v33;
    v35 = xmmword_14021B190;
    *(_OWORD *)(a8 + 48) = v34;
    v36 = unk_14021B1A0;
    *(_OWORD *)(a8 + 64) = v35;
    *(_QWORD *)&v35 = qword_14021B1B0;
    *(_OWORD *)(a8 + 80) = v36;
    *(_QWORD *)(a8 + 96) = v35;
    *(_QWORD *)(a8 + 24) = a12;
    v37 = *(_QWORD *)(a2 + 8);
    v47 = v12;
    v51 = v12;
    v50 = v12;
    result = NsiAllocateAndGetTable(0LL, v37, a9, &v50, 4, v12, v12, v12, v12, v12, v12, &v47, (_BYTE)v12);
    v12 = 0LL;
    if ( result >= 0 )
    {
      for ( i = 0; i < v47; ++i )
        AcquirePortReservationWithFlags(
          Resource,
          (_WORD *)(v50 + 4LL * i),
          *(_WORD *)(v50 + 4LL * i + 2),
          -1LL,
          0LL,
          &v51,
          0);
      result = NsiFreeTable(v50, 0LL, 0LL, 0LL);
      v12 = 0LL;
    }
  }
  if ( a10 )
  {
    v39 = xmmword_14021B080;
    *(_OWORD *)a10 = InetPortExclusionGrantingInformationObject;
    LOBYTE(v46) = v12;
    v40 = xmmword_14021B090;
    *(_OWORD *)(a10 + 16) = v39;
    v41 = unk_14021B0A0;
    *(_OWORD *)(a10 + 32) = v40;
    v42 = *(_OWORD *)&off_14021B0B0;
    *(_OWORD *)(a10 + 48) = v41;
    v43 = xmmword_14021B0C0;
    *(_OWORD *)(a10 + 64) = v42;
    *(_QWORD *)&v42 = qword_14021B0D0;
    *(_OWORD *)(a10 + 80) = v43;
    *(_QWORD *)(a10 + 96) = v42;
    *(_QWORD *)(a10 + 24) = a12;
    v44 = *(_QWORD *)(a2 + 8);
    v50 = v12;
    v51 = v12;
    v47 = v12;
    v52 = v12;
    result = NsiAllocateAndGetTable(0LL, v44, a11, &v50, 4, &v51, 2, v12, v12, v12, v12, &v47, v46);
    if ( result >= 0 )
    {
      for ( j = 0LL; (unsigned int)j < v47; j = (unsigned int)(j + 1) )
        AcquirePortReservationWithFlags(
          Resource,
          (_WORD *)(v50 + 4 * j),
          *(_WORD *)(v50 + 4 * j + 2),
          -1LL,
          0LL,
          &v52,
          0x10u);
      return NsiFreeTable(v50, v51, 0LL, 0LL);
    }
  }
  return result;
}
