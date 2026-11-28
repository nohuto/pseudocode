/*
 * XREFs of USBPORT_UserSetRootPortFeature @ 0x18003C35C
 * Callers:
 *     USBPORT_UsbFdoUserIoctl @ 0x180041174 (USBPORT_UsbFdoUserIoctl.c)
 * Callees:
 *     USBPORT_GetRootHubPortStatus @ 0x1800082D8 (USBPORT_GetRootHubPortStatus.c)
 *     MPf_Get32BitFrameNumber @ 0x180011EB0 (MPf_Get32BitFrameNumber.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_Check_DCA_Enabled @ 0x180040750 (USBPORT_Check_DCA_Enabled.c)
 *     USBPORT_ValidateRootPortApi @ 0x180042758 (USBPORT_ValidateRootPortApi.c)
 *     _guard_dispatch_icall @ 0x180045300 (_guard_dispatch_icall.c)
 */

__int64 __fastcall USBPORT_UserSetRootPortFeature(__int64 a1, __int64 a2, unsigned __int16 *a3)
{
  ULONG_PTR v3; // rsi
  __int64 v5; // r15
  __int64 v7; // rcx
  int v8; // ebp
  signed __int32 v9; // eax
  unsigned int v10; // edx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 result; // rax
  int v14; // ebx
  __int64 v15; // rdi
  KIRQL v16; // bl
  unsigned int v17; // edi
  unsigned int v18; // eax
  unsigned int v19; // r15d
  KIRQL v20; // bl
  unsigned int v21; // ebp
  unsigned int v22; // eax
  KIRQL v23; // bl
  KIRQL v24; // bl
  unsigned int v25; // edi
  unsigned int v26; // eax
  KIRQL v27; // bl
  unsigned int v28; // edi
  unsigned int v29; // eax
  __int64 v30; // rdx
  __int64 v31; // rcx
  int v32; // [rsp+60h] [rbp+8h] BYREF
  __int64 v33; // [rsp+68h] [rbp+10h]

  v33 = a2;
  v3 = *(_QWORD *)(a1 + 64);
  v5 = a2;
  v32 = 0;
  USBPORT_AssertSig(v3, *(_DWORD *)v3, 0x4F444648u);
  v7 = *(_QWORD *)(a1 + 64);
  v8 = 0;
  if ( *(_QWORD *)(v7 + 40) )
  {
    v9 = _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 24), 0xFFFFFFFF);
    v10 = *(_DWORD *)(v7 + 32);
    v11 = *(_QWORD *)(v7 + 40);
    v12 = 32LL * ((v9 - 1) & v10);
    *(_DWORD *)(v12 + v11) = 1181766227;
    *(_QWORD *)(v12 + v11 + 8) = 0LL;
    *(_QWORD *)(v12 + v11 + 16) = *a3;
    *(_QWORD *)(v12 + v11 + 24) = a3[1];
  }
  result = USBPORT_ValidateRootPortApi(a1, *a3);
  if ( !(_BYTE)result )
  {
    v14 = 5;
    goto LABEL_39;
  }
  result = USBPORT_Check_DCA_Enabled(a1);
  if ( !(_BYTE)result )
  {
    v14 = 3;
    goto LABEL_39;
  }
  switch ( a3[1] )
  {
    case 1u:
      v27 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 4704));
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v3 + 1096) + 352LL))(*(_QWORD *)(v3 + 1088), *a3);
      KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 4704), v27);
      v28 = MPf_Get32BitFrameNumber(v3);
      do
      {
        v29 = MPf_Get32BitFrameNumber(v3);
        if ( v29 < v28 )
        {
          v28 = v29;
          v29 = MPf_Get32BitFrameNumber(v3);
        }
      }
      while ( v29 - v28 < 5 );
      goto LABEL_34;
    case 2u:
      v24 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 4704));
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v3 + 1096) + 360LL))(*(_QWORD *)(v3 + 1088), *a3);
      KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 4704), v24);
      v25 = MPf_Get32BitFrameNumber(v3);
      do
      {
        v26 = MPf_Get32BitFrameNumber(v3);
        if ( v26 < v25 )
        {
          v25 = v26;
          v26 = MPf_Get32BitFrameNumber(v3);
        }
      }
      while ( v26 - v25 < 5 );
      goto LABEL_34;
    case 4u:
      v19 = 0;
      v20 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 4704));
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v3 + 1096) + 336LL))(*(_QWORD *)(v3 + 1088), *a3);
      KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 4704), v20);
      do
      {
        v21 = MPf_Get32BitFrameNumber(v3);
        do
        {
          v22 = MPf_Get32BitFrameNumber(v3);
          if ( v22 < v21 )
          {
            v21 = v22;
            v22 = MPf_Get32BitFrameNumber(v3);
          }
        }
        while ( v22 - v21 < 5 );
        USBPORT_GetRootHubPortStatus(v3, *a3, &v32);
        ++v19;
      }
      while ( (v32 & 0x100000) == 0 && v19 < 5 );
      v23 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 4704));
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v3 + 1096) + 408LL))(*(_QWORD *)(v3 + 1088), *a3);
      KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 4704), v23);
      v5 = v33;
      v8 = 0;
      goto LABEL_35;
    case 8u:
      v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 4704));
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v3 + 1096) + 344LL))(*(_QWORD *)(v3 + 1088), *a3);
      KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 4704), v16);
      v17 = MPf_Get32BitFrameNumber(v3);
      do
      {
        v18 = MPf_Get32BitFrameNumber(v3);
        if ( v18 < v17 )
        {
          v17 = v18;
          v18 = MPf_Get32BitFrameNumber(v3);
        }
      }
      while ( v18 - v17 < 5 );
LABEL_34:
      USBPORT_GetRootHubPortStatus(v3, *a3, &v32);
LABEL_35:
      result = (unsigned __int16)v32;
      v15 = 0LL;
      a3[2] = v32;
      goto LABEL_36;
  }
  v15 = 1LL;
  v8 = 1;
LABEL_36:
  v30 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v30 + 40) )
  {
    v31 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v30 + 24)) & *(_DWORD *)(v30 + 32);
    result = *(_QWORD *)(v30 + 40);
    v31 *= 32LL;
    *(_DWORD *)(v31 + result) = 1047548499;
    *(_QWORD *)(v31 + result + 8) = 0LL;
    *(_QWORD *)(v31 + result + 16) = 0LL;
    *(_QWORD *)(v31 + result + 24) = v15;
  }
  v14 = v8;
LABEL_39:
  *(_DWORD *)(v5 + 4) = v14;
  return result;
}
