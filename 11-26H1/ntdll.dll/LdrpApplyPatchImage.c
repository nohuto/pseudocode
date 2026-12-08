/*
 * XREFs of LdrpApplyPatchImage
 * Callers:
 *     LdrpInitializeNode
 *     LdrpLoadDllInternal
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     LdrpApplyPatchImageCommon
 *     LdrpDereferenceModule
 *     LdrpFindLoadedDllByHandle
 *     LdrpGetProcedureAddress
 *     LdrpLogEtwHotPatchStatus
 */

__int64 __fastcall LdrpApplyPatchImage(__int64 a1)
{
  void *v2; // rcx
  char *v3; // r15
  __int64 v4; // r12
  bool v5; // al
  int v6; // edx
  _QWORD *v7; // rsi
  signed int ProcedureAddress; // edi
  int v9; // r8d
  signed int v11; // eax
  signed int v12; // eax
  __int128 HotPatchInformation; // [rsp+30h] [rbp-29h] BYREF
  __int128 v14; // [rsp+40h] [rbp-19h]
  PVOID BaseAddress; // [rsp+50h] [rbp-9h] BYREF
  char *v16; // [rsp+58h] [rbp-1h] BYREF
  _QWORD v17[2]; // [rsp+60h] [rbp+7h] BYREF

  BaseAddress = 0LL;
  memset(v17, 0, 12);
  v2 = *(void **)(a1 + 184);
  v3 = 0LL;
  HotPatchInformation = 0LL;
  v16 = 0LL;
  v14 = 0LL;
  LdrpFindLoadedDllByHandle(v2, (__int64 *)&BaseAddress, 0LL);
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 176) + 200LL);
  v5 = LdrInitState < 3 || *(_DWORD *)(a1 + 276) == 1;
  v6 = *(_DWORD *)(a1 + 304);
  v7 = BaseAddress;
  if ( v6 != 2 && !v5 )
  {
    ProcedureAddress = LdrpGetProcedureAddress(*(_QWORD *)(a1 + 48), "__PatchMainCallout__", 0, &v16);
    if ( ProcedureAddress == -1073741267 )
    {
      goto LABEL_25;
    }
    v6 = *(_DWORD *)(a1 + 304);
    *(_QWORD *)((char *)v17 + 4) = 0LL;
    v3 = v16;
    LODWORD(v17[0]) = 1;
  }
  *(_QWORD *)&HotPatchInformation = 2LL;
  *((_QWORD *)&HotPatchInformation + 1) = -1LL;
  v14 = 0LL;
  *(_QWORD *)&v14 = v7[6];
  v9 = 0;
  *((_QWORD *)&v14 + 1) = *(_QWORD *)(a1 + 48);
  if ( v3 )
  {
    if ( v6 == 1 )
    {
      DWORD1(HotPatchInformation) = 1;
      ProcedureAddress = LdrpApplyPatchImageCommon(&HotPatchInformation, v4);
      if ( ProcedureAddress < 0 )
      {
        goto LABEL_11;
      }
      *(_DWORD *)(a1 + 304) = 2;
      HIDWORD(v17[0]) = 0;
      ProcedureAddress = ((__int64 (__fastcall *)(_QWORD *, __int64))v3)(v17, 12LL);
      if ( ProcedureAddress < 0 )
      {
        goto LABEL_26;
      }
      v9 = DWORD1(HotPatchInformation);
    }
    DWORD1(HotPatchInformation) = v9 & 0xFFFFFFFC | 2;
    if ( LdrpApplyPatchImageCommon(&HotPatchInformation, v4) >= 0 )
    {
      HIDWORD(v17[0]) = 1;
      v12 = ((__int64 (__fastcall *)(_QWORD *, __int64))v3)(v17, 12LL);
      ProcedureAddress = v12;
      if ( v12 < 0 )
      {
        LdrpLogEtwHotPatchStatus(
          (unsigned __int16 *)(LdrpImageEntry + 88),
          (__int64)v7,
          (unsigned __int16 *)(a1 + 72),
          v12,
          6);
        __fastfail(0x44u);
      }
      goto LABEL_13;
    }
    HIDWORD(v17[0]) = 2;
    v11 = ((__int64 (__fastcall *)(_QWORD *, __int64))v3)(v17, 12LL);
    ProcedureAddress = v11;
    if ( v11 < 0 )
    {
      LdrpLogEtwHotPatchStatus(
        (unsigned __int16 *)(LdrpImageEntry + 88),
        (__int64)v7,
        (unsigned __int16 *)(a1 + 72),
        v11,
        7);
      __fastfail(0x44u);
    }
    *((_DWORD *)v7 + 76) = 4;
LABEL_25:
    if ( ProcedureAddress >= 0 )
    {
      goto LABEL_14;
    }
    goto LABEL_26;
  }
  DWORD1(HotPatchInformation) = (v6 == 1) | 2;
  ProcedureAddress = LdrpApplyPatchImageCommon(&HotPatchInformation, v4);
  if ( ProcedureAddress >= 0 )
  {
    *(_DWORD *)(a1 + 304) = 2;
LABEL_13:
    *((_DWORD *)v7 + 76) = 3;
    v7[37] = *(_QWORD *)(a1 + 48);
    goto LABEL_14;
  }
  if ( *(_DWORD *)(a1 + 304) == 1 )
  {
LABEL_11:
    *(_DWORD *)(a1 + 304) = 4;
  }
LABEL_26:
  LdrpLogEtwHotPatchStatus(
    (unsigned __int16 *)(LdrpImageEntry + 88),
    (__int64)v7,
    (unsigned __int16 *)(a1 + 72),
    ProcedureAddress,
    4);
LABEL_14:
  if ( v7 )
  {
    LdrpDereferenceModule((char *)v7);
  }
  return (unsigned int)ProcedureAddress;
}
