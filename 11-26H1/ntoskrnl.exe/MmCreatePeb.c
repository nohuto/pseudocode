/*
 * XREFs of MmCreatePeb
 * Callers:
 *     PspAllocateProcess
 * Callees:
 *     __security_check_cookie
 *     KeFindFirstSetRightGroupMask
 *     KeQueryGroupMaskProcess
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     memset_0
 *     MiCaptureImageHeaderFieldsForPeb
 *     MiCreatePebOrTeb
 *     MiInitializeWowPeb
 *     MiModeCopyExceptionFilterEx
 *     MmMapViewOfSection
 *     PsGetCurrentServerSiloGlobals
 *     PsGetSessionId
 *     RtlCopyToUser
 *     RtlWriteULongToUser
 */

__int64 __fastcall MmCreatePeb(__int64 BugCheckParameter1, char *a2, _QWORD *a3, __int64 a4)
{
  __int64 v8; // rdx
  int PebOrTeb; // ebx
  _WORD *CurrentServerSiloGlobals; // rdi
  __int64 v11; // rbx
  _DWORD *v12; // rdi
  unsigned __int64 v14; // [rsp+50h] [rbp-168h] BYREF
  unsigned __int64 v15; // [rsp+58h] [rbp-160h] BYREF
  volatile void *Destination; // [rsp+60h] [rbp-158h] BYREF
  __int64 v17; // [rsp+70h] [rbp-148h] BYREF
  _QWORD v18[2]; // [rsp+78h] [rbp-140h] BYREF
  __int64 Source; // [rsp+8Ch] [rbp-12Ch] BYREF
  int v20; // [rsp+94h] [rbp-124h] BYREF
  __int16 v21; // [rsp+98h] [rbp-120h] BYREF
  __int16 v22; // [rsp+9Ah] [rbp-11Eh] BYREF
  __int64 v23; // [rsp+A0h] [rbp-118h] BYREF
  __int64 v24; // [rsp+A8h] [rbp-110h] BYREF
  int v25; // [rsp+B0h] [rbp-108h]
  ULONG v26; // [rsp+B4h] [rbp-104h]
  ULONG v27; // [rsp+B8h] [rbp-100h]
  int SessionId; // [rsp+BCh] [rbp-FCh] BYREF
  __int64 v29; // [rsp+C0h] [rbp-F8h]
  __int64 v30; // [rsp+C8h] [rbp-F0h]
  __int64 v31; // [rsp+D0h] [rbp-E8h]
  __int64 v32; // [rsp+D8h] [rbp-E0h]
  char v33; // [rsp+E0h] [rbp-D8h] BYREF
  _BYTE v34[7]; // [rsp+E1h] [rbp-D7h] BYREF
  __int64 v35; // [rsp+E8h] [rbp-D0h] BYREF
  __int16 v36; // [rsp+F0h] [rbp-C8h] BYREF
  __int16 v37; // [rsp+F2h] [rbp-C6h] BYREF
  __int16 v38; // [rsp+F4h] [rbp-C4h] BYREF
  unsigned __int64 v39; // [rsp+F8h] [rbp-C0h] BYREF
  _BYTE v40[8]; // [rsp+100h] [rbp-B8h] BYREF
  _QWORD v41[3]; // [rsp+108h] [rbp-B0h] BYREF
  __int128 v42; // [rsp+120h] [rbp-98h] BYREF
  __int128 v43; // [rsp+130h] [rbp-88h] BYREF
  _BYTE v44[48]; // [rsp+140h] [rbp-78h] BYREF

  Destination = 0LL;
  v15 = 0LL;
  v14 = 0LL;
  memset(v44, 0, sizeof(v44));
  v43 = 0LL;
  WORD1(v17) = 0;
  memset_0(&v17, 0, 0xAEuLL);
  *(_OWORD *)a4 = 0LL;
  v43 = *KeQueryGroupMaskProcess(&v42, BugCheckParameter1);
  *(_WORD *)(a4 + 8) = KeFindFirstSetRightGroupMask((__int64 *)&v43);
  KiStackAttachProcess((_KPROCESS *)BugCheckParameter1, 0, (__int64)v44);
  v15 = 0LL;
  v14 = 0LL;
  *(_QWORD *)&v42 = 0LL;
  PebOrTeb = MmMapViewOfSection(
               ExLeapSecondDataSectionPointer,
               BugCheckParameter1,
               &v15,
               0LL,
               0LL,
               &v14,
               (__int64 *)&v42,
               1,
               5242880,
               2);
  if ( PebOrTeb < 0 )
  {
    goto LABEL_12;
  }
  PebOrTeb = MiCreatePebOrTeb(0, v8, (unsigned __int64 *)&Destination);
  if ( PebOrTeb < 0 )
  {
    goto LABEL_12;
  }
  CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  v11 = *(_QWORD *)(BugCheckParameter1 + 688);
  memset_0(&v17, 0, 0xB0uLL);
  Source = 10LL;
  v21 = CurrentServerSiloGlobals[668];
  v20 = 2;
  v22 = CmNtCSDVersion;
  v23 = qword_140FC0248;
  v24 = qword_140FC0240;
  v25 = KeNumberProcessors_0;
  v26 = NtGlobalFlag;
  v27 = NtGlobalFlag2;
  v29 = qword_140E2D9D0;
  v30 = (unsigned int)dword_140FC0228;
  v31 = qword_140FC0238;
  v32 = qword_140FC0230;
  v33 = *a2;
  v34[0] = a2[3];
  v35 = *((_QWORD *)a2 + 1);
  v41[0] = v11;
  v41[1] = *(_QWORD *)(BugCheckParameter1 + 680);
  v36 = CurrentServerSiloGlobals[516];
  v37 = CurrentServerSiloGlobals[548];
  if ( *((_QWORD *)CurrentServerSiloGlobals + 150) )
  {
    v38 = 1701;
  }
  if ( *(_QWORD *)(BugCheckParameter1 + 744) )
  {
    SessionId = PsGetSessionId(BugCheckParameter1);
  }
  v39 = v15;
  v41[2] = a4;
  if ( (*(_BYTE *)(BugCheckParameter1 + 368) & 1) != 0 )
  {
    HIDWORD(v17) = 3;
    v18[0] = 10LL;
  }
  else if ( (int)MiCaptureImageHeaderFieldsForPeb((__int64)&v17) < 0 )
  {
    PebOrTeb = -1073741520;
    goto LABEL_12;
  }
  v12 = Destination;
  RtlCopyToUser((char *)Destination + 280, &Source, 4uLL);
  RtlCopyToUser(v12 + 71, (char *)&Source + 4, 4uLL);
  RtlCopyToUser(v12 + 72, &v21, 2uLL);
  RtlCopyToUser(v12 + 73, &v20, 4uLL);
  RtlCopyToUser((char *)v12 + 290, &v22, 2uLL);
  RtlCopyToUser(v12 + 50, &v23, 8uLL);
  RtlCopyToUser(v12 + 52, &v24, 8uLL);
  RtlCopyToUser(v12 + 176, &SessionId, 4uLL);
  RtlCopyToUser(v12 + 74, (char *)&v17 + 4, 4uLL);
  RtlCopyToUser(v12 + 75, v18, 4uLL);
  RtlCopyToUser(v12 + 76, (char *)v18 + 4, 4uLL);
  RtlCopyToUser(v12, &v33, 1uLL);
  RtlCopyToUser((char *)v12 + 3, v34, 1uLL);
  RtlCopyToUser(v12 + 2, &v35, 8uLL);
  RtlCopyToUser(v12 + 4, v41, 8uLL);
  RtlCopyToUser(v12 + 211, &v36, 2uLL);
  RtlCopyToUser((char *)v12 + 846, &v37, 2uLL);
  RtlCopyToUser(v12 + 212, &v38, 2uLL);
  RtlCopyToUser(v12 + 494, &v39, 8uLL);
  RtlCopyToUser(v12 + 496, v40, 4uLL);
  RtlCopyToUser(v12 + 47, &NtGlobalFlag, 4uLL);
  RtlCopyToUser(v12 + 497, &NtGlobalFlag2, 4uLL);
  RtlCopyToUser(v12 + 48, &qword_140E2D9D0, 8uLL);
  RtlCopyToUser(v12 + 198, &dword_140FC0228, 4uLL);
  RtlCopyToUser(v12 + 54, &qword_140FC0238, 8uLL);
  RtlCopyToUser(v12 + 56, &qword_140FC0230, 8uLL);
  RtlWriteULongToUser(v12 + 46, KeNumberProcessors_0);
  if ( !*(_QWORD *)(BugCheckParameter1 + 784)
    || (PebOrTeb = MiInitializeWowPeb(&v17, BugCheckParameter1), PebOrTeb >= 0) )
  {
    KiUnstackDetachProcess((__int64)v44, 0);
    *a3 = v12;
    return 0LL;
  }
LABEL_12:
  KiUnstackDetachProcess((__int64)v44, 0);
  return (unsigned int)PebOrTeb;
}
