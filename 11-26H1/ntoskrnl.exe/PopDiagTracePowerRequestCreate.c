/*
 * XREFs of PopDiagTracePowerRequestCreate
 * Callers:
 *     PopDiagTraceControlCallback
 *     PopPowerRequestCreateCommon
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWrite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PoStoreRequester
 *     RtlInitUnicodeString
 *     RtlUnicodeStringPrintf
 */

void __fastcall PopDiagTracePowerRequestCreate(char a1, __int64 a2)
{
  const EVENT_DESCRIPTOR *v3; // rdx
  __int64 v4; // rcx
  char *Pool2; // rax
  char *v6; // rdi
  __int64 v7; // rax
  int v8; // r9d
  unsigned __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // r8
  _WORD *v12; // rax
  __int64 v13; // rcx
  ULONGLONG Buffer; // r9
  unsigned __int16 Length; // dx
  __int64 v16; // r8
  unsigned int v17; // r10d
  unsigned __int16 v18; // dx
  __int64 v19; // rax
  const EVENT_DESCRIPTOR *v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rcx
  _WORD *v27; // rax
  __int64 v28; // rcx
  _WORD *v29; // rax
  __int64 v30; // rcx
  __int16 v31; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v32; // [rsp+34h] [rbp-CCh] BYREF
  int v33; // [rsp+38h] [rbp-C8h] BYREF
  int v34; // [rsp+3Ch] [rbp-C4h] BYREF
  int v35; // [rsp+40h] [rbp-C0h] BYREF
  int v36; // [rsp+44h] [rbp-BCh] BYREF
  int v37; // [rsp+48h] [rbp-B8h] BYREF
  int v38; // [rsp+4Ch] [rbp-B4h] BYREF
  int v39; // [rsp+50h] [rbp-B0h] BYREF
  int v40; // [rsp+54h] [rbp-ACh] BYREF
  int v41; // [rsp+58h] [rbp-A8h] BYREF
  int v42; // [rsp+5Ch] [rbp-A4h] BYREF
  SIZE_T NumberOfBytes[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v44; // [rsp+70h] [rbp-90h] BYREF
  UNICODE_STRING DestinationString; // [rsp+80h] [rbp-80h] BYREF
  UNICODE_STRING v46; // [rsp+90h] [rbp-70h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+A0h] [rbp-60h] BYREF
  int *v48; // [rsp+B0h] [rbp-50h]
  __int64 v49; // [rsp+B8h] [rbp-48h]
  int *v50; // [rsp+C0h] [rbp-40h]
  __int64 v51; // [rsp+C8h] [rbp-38h]
  int *v52; // [rsp+D0h] [rbp-30h]
  __int64 v53; // [rsp+D8h] [rbp-28h]
  int *v54; // [rsp+E0h] [rbp-20h]
  __int64 v55; // [rsp+E8h] [rbp-18h]
  int *v56; // [rsp+F0h] [rbp-10h]
  __int64 v57; // [rsp+F8h] [rbp-8h]
  int *v58; // [rsp+100h] [rbp+0h]
  __int64 v59; // [rsp+108h] [rbp+8h]
  int *v60; // [rsp+110h] [rbp+10h]
  __int64 v61; // [rsp+118h] [rbp+18h]
  __int64 v62; // [rsp+120h] [rbp+20h]
  __int64 v63; // [rsp+128h] [rbp+28h]
  __int64 v64; // [rsp+130h] [rbp+30h]
  __int64 v65; // [rsp+138h] [rbp+38h]
  __int64 v66; // [rsp+140h] [rbp+40h]
  __int64 v67; // [rsp+148h] [rbp+48h]
  __int16 *v68; // [rsp+150h] [rbp+50h]
  __int64 v69; // [rsp+158h] [rbp+58h]
  __int16 *v70; // [rsp+160h] [rbp+60h]
  __int64 v71; // [rsp+168h] [rbp+68h]
  SIZE_T v72; // [rsp+170h] [rbp+70h]
  int v73; // [rsp+178h] [rbp+78h]
  int v74; // [rsp+17Ch] [rbp+7Ch]
  char v75; // [rsp+1F0h] [rbp+F0h] BYREF

  v44 = a2;
  v42 = 0;
  v39 = 0;
  v31 = 0;
  v32 = 0;
  DestinationString = 0LL;
  v38 = 0;
  v40 = 0;
  v36 = 0;
  v41 = 0;
  v34 = 0;
  *(_DWORD *)(&v46.MaximumLength + 1) = 0;
  v35 = 0;
  v37 = 0;
  v33 = 0;
  if ( PopDiagHandleRegistered )
  {
    v3 = &POP_ETW_EVENT_CREATE_POWER_REQUEST;
    if ( a1 )
    {
      v3 = &POP_ETW_EVENT_POWER_REQUEST_RUNDOWN;
    }
    if ( EtwEventEnabled(PopDiagHandle, v3) )
    {
      NumberOfBytes[0] = 0LL;
      *(_DWORD *)&v46.Length = 1441792;
      v33 = **(_DWORD **)(v44 + 96);
      v34 = 0;
      v35 = 0;
      v36 = 0;
      v37 = 0;
      v38 = 0;
      v39 = 0;
      v42 = 0;
      v41 = 0;
      v40 = 0;
      v4 = *(_QWORD *)(v44 + 96);
      v46.Buffer = (wchar_t *)&v75;
      PoStoreRequester(v4, 0LL, NumberOfBytes, 0);
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, NumberOfBytes[0], 'PEVT');
      v6 = Pool2;
      if ( Pool2 )
      {
        if ( (int)PoStoreRequester(*(_QWORD *)(v44 + 96), (__int64)Pool2, NumberOfBytes, 0) < 0 )
        {
LABEL_39:
          ExFreePoolWithTag(v6, 'PEVT');
          return;
        }
        v7 = *((_QWORD *)v6 + 2);
        v8 = *((_DWORD *)v6 + 2);
        *(_OWORD *)NumberOfBytes = 0LL;
        v9 = (unsigned __int64)&v6[v7];
        v10 = -v7;
        v11 = v9 & -(__int64)(v10 != 0);
        if ( v8 )
        {
          if ( v11 )
          {
            v12 = (_WORD *)(v9 & -(__int64)(v10 != 0));
            v13 = 0x7FFFLL;
            while ( *v12 )
            {
              ++v12;
              if ( !--v13 )
              {
                goto LABEL_13;
              }
            }
            NumberOfBytes[1] = v11;
            LOWORD(NumberOfBytes[0]) = 2 * (0x7FFF - v13);
          }
LABEL_13:
          if ( v8 == 2 )
          {
            RtlUnicodeStringPrintf(&v46, L"%d", *((unsigned int *)v6 + 7));
            Length = _mm_cvtsi128_si32((__m128i)v46);
            Buffer = _mm_srli_si128((__m128i)v46, 8).m128i_u64[0];
            goto LABEL_16;
          }
          RtlInitUnicodeString(&DestinationString, 0LL);
        }
        else
        {
          Buffer = (unsigned __int64)&v6[*((_QWORD *)v6 + 3)] & -(__int64)(*((_QWORD *)v6 + 3) != 0LL);
          if ( v11 )
          {
            v26 = 0x7FFFLL;
            v27 = (_WORD *)v11;
            while ( *v27 )
            {
              ++v27;
              if ( !--v26 )
              {
                goto LABEL_44;
              }
            }
            NumberOfBytes[1] = v11;
            LOWORD(NumberOfBytes[0]) = 2 * (0x7FFF - v26);
          }
LABEL_44:
          DestinationString = 0LL;
          if ( Buffer )
          {
            v28 = 0x7FFFLL;
            v29 = (_WORD *)Buffer;
            while ( *v29 )
            {
              ++v29;
              if ( !--v28 )
              {
                goto LABEL_15;
              }
            }
            Length = 2 * (0x7FFF - v28);
            goto LABEL_16;
          }
        }
LABEL_15:
        Buffer = (ULONGLONG)DestinationString.Buffer;
        Length = DestinationString.Length;
LABEL_16:
        v16 = v44;
        if ( v33 )
        {
          v34 = *((_DWORD *)v6 + 6);
          v35 = *(_DWORD *)(v44 + 16);
        }
        if ( !*(_QWORD *)(v44 + 96) )
        {
          v36 = 1;
        }
        if ( (*(_DWORD *)(v44 + 20) & 2) != 0 )
        {
          v37 = 1;
        }
        if ( (*(_DWORD *)(v44 + 20) & 1) != 0 )
        {
          v38 = 1;
        }
        if ( (*(_DWORD *)(v44 + 20) & 4) != 0 )
        {
          v39 = 1;
        }
        if ( (*(_DWORD *)(v44 + 20) & 8) != 0 )
        {
          v40 = 1;
        }
        if ( (*(_DWORD *)(v44 + 20) & 0x10) != 0 )
        {
          v41 = 1;
        }
        if ( (*(_DWORD *)(v44 + 20) & 0x20) != 0 )
        {
          v42 = 1;
        }
        UserData.Ptr = (ULONGLONG)&v44;
        v48 = &v33;
        v17 = 13;
        v18 = Length >> 1;
        v50 = &v34;
        v52 = &v35;
        v54 = &v36;
        v56 = &v37;
        v58 = &v38;
        v60 = &v39;
        v62 = v44 + 44;
        v66 = v44 + 48;
        v68 = &v31;
        v70 = (__int16 *)&v32;
        v31 = LOWORD(NumberOfBytes[0]) >> 1;
        v32 = v18;
        *(_QWORD *)&UserData.Size = 8LL;
        v49 = 4LL;
        v51 = 4LL;
        v53 = 4LL;
        v55 = 4LL;
        v57 = 4LL;
        v59 = 4LL;
        v61 = 4LL;
        v63 = 4LL;
        v64 = v44 + 40;
        v65 = 4LL;
        v67 = 4LL;
        v69 = 2LL;
        v71 = 2LL;
        if ( LOWORD(NumberOfBytes[0]) >> 1 )
        {
          v17 = 14;
          v72 = NumberOfBytes[1];
          v74 = 0;
          v73 = 2 * (LOWORD(NumberOfBytes[0]) >> 1);
        }
        if ( v18 )
        {
          v30 = 2LL * v17++;
          *(&UserData.Ptr + v30) = Buffer;
          *(&UserData.Size + 2 * v30) = 2 * v18;
          *(&UserData.Reserved + 2 * v30) = 0;
        }
        v19 = 2LL * v17;
        v20 = &POP_ETW_EVENT_POWER_REQUEST_RUNDOWN;
        *(&UserData.Ptr + v19) = (ULONGLONG)&v40;
        *((_QWORD *)&UserData.Size + v19) = 4LL;
        v21 = 2LL * (v17 + 1);
        *(&UserData.Ptr + v21) = (ULONGLONG)&v41;
        *((_QWORD *)&UserData.Size + v21) = 4LL;
        v22 = 2LL * (v17 + 2);
        *(&UserData.Ptr + v22) = (ULONGLONG)&v42;
        *((_QWORD *)&UserData.Size + v22) = 4LL;
        v23 = 2LL * (v17 + 3);
        *(&UserData.Ptr + v23) = v16 + 52;
        *((_QWORD *)&UserData.Size + v23) = 4LL;
        v24 = 2LL * (v17 + 4);
        *(&UserData.Ptr + v24) = v16 + 56;
        *((_QWORD *)&UserData.Size + v24) = 4LL;
        v25 = 2LL * (v17 + 5);
        *(&UserData.Ptr + v25) = v16 + 60;
        *((_QWORD *)&UserData.Size + v25) = 4LL;
        if ( !a1 )
        {
          v20 = &POP_ETW_EVENT_CREATE_POWER_REQUEST;
        }
        EtwWrite(PopDiagHandle, v20, 0LL, v17 + 6, &UserData);
        goto LABEL_39;
      }
    }
  }
}
