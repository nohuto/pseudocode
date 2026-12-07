/*
 * XREFs of AlpcpFormatConnectionRequest
 * Callers:
 *     AlpcpProcessConnectionRequest
 *     NtSecureConnectPort
 * Callees:
 *     AlpcpAllocateMessage
 *     AlpcpCaptureAttributes
 *     AlpcpMapLegacyPortView
 *     AlpcpReferenceBlob
 *     AlpcpSetupMessageDataForDeferredCopy
 *     AlpcpUnlockMessage
 *     AlpcpValidateConnectionMessage
 */

__int64 __fastcall AlpcpFormatConnectionRequest(
        ULONG_PTR *a1,
        int a2,
        __int64 a3,
        __int64 a4,
        unsigned __int16 *a5,
        unsigned int *a6,
        __int64 a7,
        ULONG_PTR *a8,
        char a9,
        char a10)
{
  char v10; // si
  unsigned __int16 *v12; // r14
  __int64 result; // rax
  int v16; // edi
  ULONG_PTR v17; // rbx
  unsigned __int16 v18; // ax
  __int16 v19; // cx
  __int64 v20; // rbp
  ULONG_PTR v21; // rcx
  ULONG_PTR BugCheckParameter2; // [rsp+80h] [rbp+18h] BYREF

  v10 = a9;
  v12 = a5;
  BugCheckParameter2 = 0LL;
  if ( !a4 || (result = AlpcpValidateConnectionMessage(**(_QWORD **)(a3 + 16), a5, a9), (int)result >= 0) )
  {
    result = AlpcpAllocateMessage((__int64 *)&BugCheckParameter2, 0LL, 0);
    v16 = result;
    if ( (int)result >= 0 )
    {
      v17 = BugCheckParameter2;
      if ( v10 )
      {
        v20 = a7;
        if ( !a7 )
        {
          *(_QWORD *)(BugCheckParameter2 + 272) = 0LL;
LABEL_6:
          *(_OWORD *)(v17 + 248) = *(_OWORD *)&KeGetCurrentThread()[1].CycleTime;
          v18 = *v12;
          *(_WORD *)(v17 + 240) = *v12;
          *(_WORD *)(v17 + 242) = v18 + 40;
          v19 = *(_WORD *)(v17 + 244) & 0xFF00;
          *(_WORD *)(v17 + 244) = v19 | 0xA;
          if ( !KeGetCurrentThread()->PreviousMode )
          {
            *(_WORD *)(v17 + 244) = v19 | v12[2] & 0x800A | 0xA;
          }
          if ( !*v12 || (v16 = AlpcpSetupMessageDataForDeferredCopy(v17, a4, a2, *v12, v10, a10), v16 >= 0) )
          {
            if ( v10 )
            {
              v21 = *(_QWORD *)(v17 + 144);
              if ( v21 )
              {
                *a8 = v21;
                AlpcpReferenceBlob(v21);
              }
            }
            *a1 = v17;
            return (unsigned int)v16;
          }
LABEL_14:
          AlpcpUnlockMessage(v17);
          return (unsigned int)v16;
        }
        v16 = AlpcpMapLegacyPortView((char *)a3, a7, BugCheckParameter2 + 104);
        *(_QWORD *)(v17 + 272) = *(_QWORD *)(v20 + 24);
      }
      else
      {
        v16 = AlpcpCaptureAttributes(a3, a2, a6, BugCheckParameter2, (_QWORD *)(BugCheckParameter2 + 104));
      }
      if ( v16 < 0 )
      {
        goto LABEL_14;
      }
      goto LABEL_6;
    }
  }
  return result;
}
