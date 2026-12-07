/*
 * XREFs of InetPortPoolInitializeInformationObjects
 * Callers:
 *     InetCreatePortPool
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     AcquirePortReservationWithFlags
 *     ValidatePortPoolExRw
 *     ValidatePortPoolRw
 */

char __fastcall InetPortPoolInitializeInformationObjects(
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
  int AllParameters; // eax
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
  PEPROCESS Process; // [rsp+20h] [rbp-E0h]
  __int64 v48; // [rsp+30h] [rbp-D0h]
  __int64 v49; // [rsp+40h] [rbp-C0h]
  __int64 v50; // [rsp+50h] [rbp-B0h]
  __int64 v51; // [rsp+60h] [rbp-A0h]
  unsigned int v52; // [rsp+70h] [rbp-90h] BYREF
  _WORD v53[2]; // [rsp+74h] [rbp-8Ch] BYREF
  __int16 v54; // [rsp+78h] [rbp-88h] BYREF
  __int64 v55; // [rsp+80h] [rbp-80h] BYREF
  __int64 v56; // [rsp+88h] [rbp-78h] BYREF
  __int64 v57; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v58[48]; // [rsp+A0h] [rbp-60h] BYREF
  __int16 *v59; // [rsp+D0h] [rbp-30h]
  __int64 v60; // [rsp+D8h] [rbp-28h]
  _EVENT_DATA_DESCRIPTOR v61; // [rsp+E0h] [rbp-20h] BYREF
  __int16 *v62; // [rsp+100h] [rbp+0h]
  __int64 v63; // [rsp+108h] [rbp+8h]
  _WORD *v64; // [rsp+110h] [rbp+10h]
  __int64 v65; // [rsp+118h] [rbp+18h]

  v12 = 0LL;
  LOBYTE(AllParameters) = a4;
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
    LODWORD(v50) = 0;
    *(_OWORD *)(a3 + 64) = v19;
    *(_QWORD *)&v19 = qword_14021B290;
    LODWORD(v49) = 0;
    *(_OWORD *)(a3 + 80) = v20;
    *(_QWORD *)(a3 + 96) = v19;
    *(_QWORD *)(a3 + 24) = a12;
    v21 = *(_QWORD *)(a2 + 8);
    LODWORD(v48) = 4;
    v52 = 0;
    LODWORD(Process) = 0;
    AllParameters = NsiGetAllParameters(0LL, v21, a4, 0LL, (__int64)Process, (__int64)&v52, v48, 0LL, v49, 0LL, v50);
    v12 = 0LL;
    if ( AllParameters >= 0 )
    {
      LOBYTE(AllParameters) = ValidatePortPoolRw(&v52);
      if ( (_BYTE)AllParameters )
      {
        LOWORD(AllParameters) = v52;
        LODWORD(Resource[1].ExclusiveWaiters) = v52;
        if ( (unsigned int)dword_14022C448 > 5 )
        {
          v53[0] = __ROR2__(AllParameters, 8);
          *(_QWORD *)&v58[40] = 2LL;
          *(_QWORD *)&v58[32] = v53;
          v54 = WORD1(Resource[1].ExclusiveWaiters);
          v59 = &v54;
          v60 = 2LL;
          LOBYTE(AllParameters) = tlgWriteTransfer_EtwWriteTransfer(
                                    (__int64)&dword_14022C448,
                                    byte_1401FB977,
                                    0LL,
                                    0LL,
                                    4u,
                                    (PEVENT_DATA_DESCRIPTOR)v58);
          v12 = 0LL;
        }
      }
    }
  }
  if ( a5 )
  {
    v22 = xmmword_14021B0F0;
    LODWORD(v50) = v12;
    LODWORD(v49) = v12;
    memset(v58, 0, 44);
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
    LODWORD(v48) = 44;
    LODWORD(Process) = v12;
    AllParameters = NsiGetAllParameters(
                      0LL,
                      *(_QWORD *)(a2 + 8),
                      a6,
                      0LL,
                      (__int64)Process,
                      (__int64)v58,
                      v48,
                      v12,
                      v49,
                      v12,
                      v50);
    v12 = 0LL;
    if ( AllParameters >= 0 )
    {
      LOBYTE(AllParameters) = ValidatePortPoolExRw((__int16 *)v58);
      if ( (_BYTE)AllParameters )
      {
        LOBYTE(AllParameters) = v58[0];
        if ( *(_WORD *)v58 != 0xFFFF && *(_WORD *)&v58[2] != 0xFFFF )
        {
          HIDWORD(Resource[1].ExclusiveWaiters) = *(_DWORD *)v58;
        }
        if ( (unsigned int)dword_14022C448 > 5 )
        {
          v54 = __ROR2__(WORD2(Resource[1].ExclusiveWaiters), 8);
          v63 = 2LL;
          v62 = &v54;
          v53[0] = HIWORD(Resource[1].ExclusiveWaiters);
          v64 = v53;
          v65 = 2LL;
          LOBYTE(AllParameters) = tlgWriteTransfer_EtwWriteTransfer(
                                    (__int64)&dword_14022C448,
                                    byte_1401FB932,
                                    0LL,
                                    0LL,
                                    4u,
                                    &v61);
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
    LOBYTE(v51) = v12;
    v33 = xmmword_14021B170;
    *(_OWORD *)(a8 + 16) = v32;
    v34 = *(_OWORD *)&off_14021B180;
    *(_OWORD *)(a8 + 32) = v33;
    LODWORD(v50) = v12;
    v35 = xmmword_14021B190;
    *(_OWORD *)(a8 + 48) = v34;
    v36 = unk_14021B1A0;
    *(_OWORD *)(a8 + 64) = v35;
    LODWORD(v49) = v12;
    *(_QWORD *)&v35 = qword_14021B1B0;
    *(_OWORD *)(a8 + 80) = v36;
    *(_QWORD *)(a8 + 96) = v35;
    LODWORD(v48) = v12;
    *(_QWORD *)(a8 + 24) = a12;
    v37 = *(_QWORD *)(a2 + 8);
    v52 = v12;
    v56 = v12;
    v55 = v12;
    LODWORD(Process) = 4;
    AllParameters = NsiAllocateAndGetTable(
                      0LL,
                      v37,
                      a9,
                      (__int64)&v55,
                      (__int64)Process,
                      v12,
                      v48,
                      v12,
                      v49,
                      v12,
                      v50,
                      (__int64)&v52,
                      v51);
    v12 = 0LL;
    if ( AllParameters >= 0 )
    {
      for ( i = 0; i < v52; ++i )
      {
        AcquirePortReservationWithFlags(
          Resource,
          (_WORD *)(v55 + 4LL * i),
          *(_WORD *)(v55 + 4LL * i + 2),
          -1LL,
          0LL,
          &v56,
          0);
      }
      LOBYTE(AllParameters) = NsiFreeTable(v55, 0LL, 0LL, 0LL);
      v12 = 0LL;
    }
  }
  if ( a10 )
  {
    v39 = xmmword_14021B080;
    *(_OWORD *)a10 = InetPortExclusionGrantingInformationObject;
    LOBYTE(v51) = v12;
    v40 = xmmword_14021B090;
    *(_OWORD *)(a10 + 16) = v39;
    v41 = unk_14021B0A0;
    *(_OWORD *)(a10 + 32) = v40;
    LODWORD(v50) = v12;
    v42 = *(_OWORD *)&off_14021B0B0;
    *(_OWORD *)(a10 + 48) = v41;
    v43 = xmmword_14021B0C0;
    *(_OWORD *)(a10 + 64) = v42;
    LODWORD(v49) = v12;
    *(_QWORD *)&v42 = qword_14021B0D0;
    *(_OWORD *)(a10 + 80) = v43;
    *(_QWORD *)(a10 + 96) = v42;
    *(_QWORD *)(a10 + 24) = a12;
    v44 = *(_QWORD *)(a2 + 8);
    LODWORD(v48) = 2;
    v55 = v12;
    v56 = v12;
    v52 = v12;
    v57 = v12;
    LODWORD(Process) = 4;
    AllParameters = NsiAllocateAndGetTable(
                      0LL,
                      v44,
                      a11,
                      (__int64)&v55,
                      (__int64)Process,
                      (__int64)&v56,
                      v48,
                      v12,
                      v49,
                      v12,
                      v50,
                      (__int64)&v52,
                      v51);
    if ( AllParameters >= 0 )
    {
      for ( j = 0LL; (unsigned int)j < v52; j = (unsigned int)(j + 1) )
      {
        AcquirePortReservationWithFlags(
          Resource,
          (_WORD *)(v55 + 4 * j),
          *(_WORD *)(v55 + 4 * j + 2),
          -1LL,
          0LL,
          &v57,
          0x10u);
      }
      LOBYTE(AllParameters) = NsiFreeTable(v55, v56, 0LL, 0LL);
    }
  }
  return AllParameters;
}
