/*
 * XREFs of PfpPartitionFindByHandle
 * Callers:
 *     PfGetCompletedTrace
 *     PfSetSuperfetchInformation
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     PfpPartitionDereferenceParent
 *     PfpPartitionFromParent
 *     PfpPartitionRundownProtectionAcquire
 *     PfpTraceLogPartitionId
 *     PsReferencePartitionByHandle
 */

__int64 __fastcall PfpPartitionFindByHandle(__int64 *a1, __int64 *a2, ULONG_PTR a3, char a4)
{
  int v8; // eax
  __int64 v9; // rbx
  unsigned int v10; // edi
  __int64 v11; // rax
  __int64 v12; // rdi
  __int64 v14; // [rsp+30h] [rbp-29h] BYREF
  int v15; // [rsp+38h] [rbp-21h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v16[2]; // [rsp+40h] [rbp-19h] BYREF
  int *v17; // [rsp+60h] [rbp+7h]
  __int64 v18; // [rsp+68h] [rbp+Fh]
  __int64 *v19; // [rsp+70h] [rbp+17h]
  __int64 v20; // [rsp+78h] [rbp+1Fh]

  v14 = 0LL;
  if ( (unsigned int)dword_140E07388 > 4 && (byte_140E07398 & 1) != 0 && (qword_140E073A0 & 1) == qword_140E073A0 )
  {
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E07388, (unsigned __int8 *)&byte_14004AC6F, 0LL, 0LL, 2u, v16);
  }
  v8 = PsReferencePartitionByHandle(a3, 1u, a4, 'tPfP', &v14);
  v9 = v14;
  v10 = v8;
  if ( v8 >= 0 )
  {
    v11 = PfpPartitionFromParent(v14);
    v12 = v11;
    if ( v11 )
    {
      PfpPartitionRundownProtectionAcquire(v11);
      *a1 = v12;
      *a2 = v9;
      v9 = 0LL;
      v10 = 0;
    }
    else
    {
      v10 = -1073741275;
    }
  }
  if ( (unsigned int)dword_140E07388 > 4 && (byte_140E07398 & 1) != 0 && (qword_140E073A0 & 1) == qword_140E073A0 )
  {
    v15 = PfpTraceLogPartitionId(v9);
    v18 = 4LL;
    v17 = &v15;
    LODWORD(v14) = v10;
    v19 = &v14;
    v20 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E07388, (unsigned __int8 *)&dword_14004AD84, 0LL, 0LL, 4u, v16);
  }
  if ( v9 )
  {
    PfpPartitionDereferenceParent(v9);
  }
  return v10;
}
