/*
 * XREFs of PspCaptureUserProcessParameters
 * Callers:
 *     PsCaptureUserProcessParameters
 *     PspCaptureProcessParameters
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     memset_0
 *     ProbeForRead
 *     PsGetServerSiloGlobals
 *     PspCaptureAndValidateUnicodeString
 *     PspCopyUnicodeString
 *     PspValidateEnvironmentBlock
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 */

__int64 __fastcall PspCaptureUserProcessParameters(_QWORD *a1, unsigned int *a2, __int64 a3, char a4, __int64 a5)
{
  volatile void *ULong64FromUser; // rdi
  char *ServerSiloGlobals; // rax
  unsigned __int16 v9; // r14
  __int64 result; // rax
  _DWORD *v11; // r12
  unsigned __int64 v12; // r13
  _DWORD *Pool2; // rax
  _DWORD *v14; // rdi
  int v15; // r14d
  volatile void *v16; // rdx
  char *v17; // rsi
  unsigned __int64 v18; // rcx
  __int64 v19; // rax
  int v20; // edi
  char v21; // [rsp+20h] [rbp-158h]
  char v22; // [rsp+21h] [rbp-157h]
  volatile void *Destination; // [rsp+28h] [rbp-150h] BYREF
  SIZE_T Length[2]; // [rsp+30h] [rbp-148h] BYREF
  volatile void *Address[2]; // [rsp+40h] [rbp-138h]
  unsigned int v26; // [rsp+50h] [rbp-128h]
  int v27; // [rsp+54h] [rbp-124h]
  volatile void *Source; // [rsp+58h] [rbp-120h]
  __int128 v29; // [rsp+60h] [rbp-118h]
  unsigned __int64 v30; // [rsp+88h] [rbp-F0h]
  __int64 v31; // [rsp+90h] [rbp-E8h]
  __int128 v32; // [rsp+98h] [rbp-E0h] BYREF
  __int128 v33; // [rsp+A8h] [rbp-D0h] BYREF
  int ULongFromUser; // [rsp+B8h] [rbp-C0h]
  __int64 v35; // [rsp+C0h] [rbp-B8h]
  __int128 v36; // [rsp+C8h] [rbp-B0h] BYREF
  __int128 v37; // [rsp+D8h] [rbp-A0h] BYREF
  __int128 v38; // [rsp+E8h] [rbp-90h] BYREF
  __int128 v39; // [rsp+F8h] [rbp-80h] BYREF
  __int128 v40; // [rsp+108h] [rbp-70h] BYREF
  __int128 v41; // [rsp+118h] [rbp-60h] BYREF
  __int128 v42; // [rsp+128h] [rbp-50h] BYREF

  v38 = 0LL;
  v32 = 0LL;
  v40 = 0LL;
  v36 = 0LL;
  Source = 0LL;
  v37 = 0LL;
  v33 = 0LL;
  v41 = 0LL;
  v39 = 0LL;
  v35 = 1LL;
  ProbeForRead(a2, 1uLL, 4u);
  ULongFromUser = RtlReadULongFromUser(a2 + 2);
  v26 = ULongFromUser & 0xFFFFBFFF;
  LODWORD(Destination) = ULongFromUser & 0xFFFFBFFF;
  if ( ((ULongFromUser & 0xFFFFBFFF ^ 1) & 0xF4010E11) != 0 )
  {
    return 3221225485LL;
  }
  if ( (ULongFromUser & 0xFFFFBFFF & ((ULongFromUser & 0xFF000060) - 1) & 0x1000060) != 0 )
  {
    return 3221225485LL;
  }
  ULong64FromUser = (volatile void *)RtlReadULong64FromUser((__int64)(a2 + 32));
  Source = ULong64FromUser;
  Length[0] = RtlReadULong64FromUser((__int64)(a2 + 252));
  if ( !Length[0] )
  {
    return 3221225485LL;
  }
  v22 = 1;
  if ( (Length[0] & 1) != 0 )
  {
    return 3221225485LL;
  }
  ProbeForRead(ULong64FromUser, Length[0], 1u);
  v27 = a4 & 1;
  if ( (a4 & 1) != 0 )
  {
    ServerSiloGlobals = (char *)PsGetServerSiloGlobals(a5);
    v32 = *(_OWORD *)(ServerSiloGlobals + 968);
    Address[0] = 0LL;
    v9 = 0;
    Address[1] = 0LL;
    v21 = 0;
    if ( (a4 & 2) == 0 )
    {
      Source = (volatile void *)*((_QWORD *)ServerSiloGlobals + 124);
      Length[0] = *((unsigned __int16 *)ServerSiloGlobals + 493);
      v22 = 0;
    }
  }
  else
  {
    result = PspCaptureAndValidateUnicodeString(a2 + 14, (unsigned __int16 *)&v32);
    v20 = result;
    if ( (int)result < 0 )
    {
      return result;
    }
    if ( (unsigned __int16)v32 >= 0x208u )
    {
      return 3221225485LL;
    }
    v21 = 1;
    WORD1(v32) = 520;
    DWORD1(v29) = 0;
    LODWORD(v29) = RtlReadULongFromUser(a2 + 56);
    *((_QWORD *)&v29 + 1) = RtlReadULong64FromUser((__int64)(a2 + 58));
    *(_OWORD *)Address = v29;
    if ( *((_QWORD *)&v29 + 1) )
    {
      v9 = v29;
      WORD1(Address[0]) = v29;
      ProbeForRead(Address[1], LOWORD(Address[0]), 1u);
      if ( v20 < 0 )
      {
        return (unsigned int)v20;
      }
    }
    else
    {
      if ( (_WORD)v29 )
      {
        return 3221225485LL;
      }
      v9 = 0;
      WORD1(Address[0]) = 0;
    }
  }
  result = PspCaptureAndValidateUnicodeString(a2 + 20, (unsigned __int16 *)&v36);
  if ( (int)result >= 0 )
  {
    result = PspCaptureAndValidateUnicodeString(a2 + 24, (unsigned __int16 *)&v37);
    if ( (int)result >= 0 )
    {
      result = PspCaptureAndValidateUnicodeString(a2 + 28, (unsigned __int16 *)&v38);
      if ( (int)result >= 0 )
      {
        result = PspCaptureAndValidateUnicodeString(a2 + 44, (unsigned __int16 *)&v39);
        if ( (int)result >= 0 )
        {
          result = PspCaptureAndValidateUnicodeString(a2 + 48, (unsigned __int16 *)&v40);
          if ( (int)result >= 0 )
          {
            result = PspCaptureAndValidateUnicodeString(a2 + 52, (unsigned __int16 *)&v41);
            if ( (int)result >= 0 )
            {
              v11 = (_DWORD *)(a3 + 4);
              if ( a3 && (*v11 & 2) != 0 )
              {
                v33 = *(_OWORD *)(a3 + 8);
                v31 = a3 + 4;
              }
              else
              {
                result = PspCaptureAndValidateUnicodeString(a2 + 260, (unsigned __int16 *)&v33);
                v31 = a3 + 4;
                if ( (int)result < 0 )
                {
                  return result;
                }
              }
              if ( a3 && (*v11 & 4) != 0 )
              {
                v42 = *(_OWORD *)(a3 + 24);
              }
              else
              {
                v42 = 0LL;
              }
              v12 = (v9
                   + WORD1(v36)
                   + WORD1(v37)
                   + WORD1(v38)
                   + WORD1(v39)
                   + WORD1(v40)
                   + WORD1(v41)
                   + WORD1(v33)
                   + (unsigned __int64)WORD1(v42)
                   + WORD1(v32)
                   + 1105LL) & 0xFFFFFFFFFFFFFFFEuLL;
              v30 = v12;
              if ( a3 && (*v11 & 1) != 0 )
              {
                v18 = (v12 + 3) & 0xFFFFFFFFFFFFFFFCuLL;
                v19 = *(unsigned int *)(a3 + 48);
                v12 = v18 + 8 * v19;
                if ( v12 < v18 )
                {
                  return 3221225485LL;
                }
                v30 = v18 + 8 * v19;
              }
              if ( v12 + Length[0] < v12 )
              {
                return 3221225485LL;
              }
              Pool2 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED, v12 + Length[0], 'bPsP');
              v14 = Pool2;
              *(_QWORD *)&v29 = Pool2;
              if ( Pool2 )
              {
                RtlCopyFromUser(Pool2, a2, 0x450uLL);
                v14[2] = v26;
                v14[1] = v12;
                *v14 = v12;
                Destination = v14 + 276;
                if ( a3 && (*v11 & 8) != 0 )
                {
                  v14[271] = *(_DWORD *)(a3 + 52);
                }
                v15 = PspCopyUnicodeString((unsigned __int16 *)&v32, (__int64)(v14 + 14), &Destination, v21);
                if ( v15 < 0 )
                {
                  goto LABEL_43;
                }
                v15 = PspCopyUnicodeString((unsigned __int16 *)&v36, (__int64)(v14 + 20), &Destination, 1);
                if ( v15 < 0 )
                {
                  goto LABEL_43;
                }
                v15 = PspCopyUnicodeString((unsigned __int16 *)&v37, (__int64)(v14 + 24), &Destination, 1);
                if ( v15 < 0 )
                {
                  goto LABEL_43;
                }
                v15 = PspCopyUnicodeString((unsigned __int16 *)&v38, (__int64)(v14 + 28), &Destination, 1);
                if ( v15 < 0 )
                {
                  goto LABEL_43;
                }
                v15 = PspCopyUnicodeString((unsigned __int16 *)&v39, (__int64)(v14 + 44), &Destination, 1);
                if ( v15 < 0 )
                {
                  goto LABEL_43;
                }
                v15 = PspCopyUnicodeString((unsigned __int16 *)&v40, (__int64)(v14 + 48), &Destination, 1);
                if ( v15 < 0 )
                {
                  goto LABEL_43;
                }
                v15 = PspCopyUnicodeString((unsigned __int16 *)&v41, (__int64)(v14 + 52), &Destination, 1);
                if ( v15 < 0 )
                {
                  goto LABEL_43;
                }
                PspCopyUnicodeString((unsigned __int16 *)&v33, (__int64)(v14 + 260), &Destination, 1);
                if ( a3 && (*v11 & 4) != 0 )
                {
                  PspCopyUnicodeString((unsigned __int16 *)&v42, (__int64)(v14 + 264), &Destination, 1);
                  v14[272] = *(_DWORD *)(a3 + 56);
                }
                else
                {
                  *((_OWORD *)v14 + 66) = 0LL;
                }
                *((_OWORD *)v14 + 14) = *(_OWORD *)Address;
                v16 = Address[1];
                v17 = (char *)Destination;
                if ( Address[1] )
                {
                  *((_QWORD *)v14 + 29) = Destination;
                  if ( v21 )
                  {
                    RtlCopyFromUser(v17, v16, LOWORD(Address[0]));
                  }
                  else
                  {
                    RtlCopyVolatileMemory(v17, v16, LOWORD(Address[0]));
                  }
                  if ( v17 )
                  {
                    v17 += LOWORD(Address[0]);
                    Destination = v17;
                  }
                }
                *((_QWORD *)v14 + 134) = 0LL;
                v14[270] = 0;
                if ( a3 )
                {
                  if ( (*v11 & 1) != 0 )
                  {
                    v17 = (char *)((unsigned __int64)(v17 + 3) & 0xFFFFFFFFFFFFFFFCuLL);
                    Destination = v17;
                    *((_QWORD *)v14 + 134) = v17;
                    v14[270] = *(_DWORD *)(a3 + 48);
                    memmove(v17, *(const void **)(a3 + 40), 8LL * *(unsigned int *)(a3 + 48));
                    if ( v17 )
                    {
                      v17 += 8 * *(unsigned int *)(a3 + 48);
                      Destination = v17;
                    }
                  }
                }
                if ( v12 + (char *)v14 - v17 )
                {
                  memset_0(v17, 0, v12 + (char *)v14 - v17);
                  if ( v17 )
                  {
                    v17 = (char *)v14 + v12;
                    Destination = (char *)v14 + v12;
                  }
                }
                if ( v22 )
                {
                  RtlCopyFromUser(v17, Source, Length[0]);
                }
                else
                {
                  RtlCopyVolatileMemory(v17, Source, Length[0]);
                }
                if ( v27 && (a4 & 2) == 0
                  || (v15 = PspValidateEnvironmentBlock((__int16 *)v17, (__int64 *)Length), v15 >= 0) )
                {
                  if ( v27 )
                  {
                    *((_QWORD *)v14 + 2) = 0LL;
                    *((_QWORD *)v14 + 4) = 0LL;
                    *((_QWORD *)v14 + 5) = 0LL;
                    *((_QWORD *)v14 + 6) = 0LL;
                  }
                  *((_QWORD *)v14 + 16) = v17;
                  *((_QWORD *)v14 + 126) = Length[0];
                  *((_QWORD *)v14 + 127) = 0LL;
                  *a1 = v14;
                  return 0LL;
                }
                else
                {
LABEL_43:
                  ExFreePoolWithTag(v14, 0);
                  return (unsigned int)v15;
                }
              }
              else
              {
                return 3221225626LL;
              }
            }
          }
        }
      }
    }
  }
  return result;
}
