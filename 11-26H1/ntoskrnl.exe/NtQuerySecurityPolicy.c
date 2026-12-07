/*
 * XREFs of NtQuerySecurityPolicy
 * Callers:
 *     DifNtQuerySecurityPolicyWrapper
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ProbeForWrite
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 *     SepCaptureUnicodeStringArray
 *     SepReleaseUnicodeStringArray
 */

// local variable allocation has failed, the output may be wrong!
NTSTATUS NtQuerySecurityPolicy(
        PCUNICODE_STRING Policy,
        PCUNICODE_STRING KeyName,
        PCUNICODE_STRING ValueName,
        SECURE_SETTING_VALUE_TYPE ValueType,
        PVOID Value,
        PULONG ValueSize)
{
  _DWORD *v6; // r13
  PVOID Pool2; // rsi
  char PreviousMode; // di
  NTSTATUS v11; // ebx
  PULONG v12; // r15
  PVOID v13; // r14
  unsigned int v14; // eax
  SIZE_T Length; // [rsp+44h] [rbp-94h] BYREF
  PVOID v17; // [rsp+50h] [rbp-88h]
  int v18; // [rsp+5Ch] [rbp-7Ch]
  int Source[3]; // [rsp+64h] [rbp-74h] BYREF
  void *v20; // [rsp+70h] [rbp-68h] BYREF
  void *v21; // [rsp+78h] [rbp-60h] BYREF
  void *v22; // [rsp+80h] [rbp-58h] BYREF

  v6 = *(_DWORD **)&ValueType;
  v20 = 0LL;
  v21 = 0LL;
  Pool2 = 0LL;
  v17 = 0LL;
  v22 = 0LL;
  LODWORD(Length) = 0;
  Source[0] = 0;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v11 = SepCaptureUnicodeStringArray((__int64)Policy, 1u, PreviousMode, (__int64 *)&v20);
  if ( v11 >= 0 )
  {
    v11 = SepCaptureUnicodeStringArray((__int64)KeyName, 1u, PreviousMode, (__int64 *)&v21);
    if ( v11 >= 0 )
    {
      v11 = SepCaptureUnicodeStringArray((__int64)ValueName, 1u, PreviousMode, (__int64 *)&v22);
      if ( v11 >= 0 )
      {
        if ( PreviousMode == 1 )
        {
          ProbeForWrite(v6, 4uLL, 4u);
          v12 = ValueSize;
          LODWORD(Length) = RtlReadULongFromUser(ValueSize);
          if ( !(_DWORD)Length )
          {
            v11 = STATUS_INVALID_PARAMETER;
            v18 = -1073741811;
            goto LABEL_29;
          }
          ProbeForWrite(ValueSize, 4uLL, 4u);
          v13 = Value;
          if ( Value )
          {
            ProbeForWrite(Value, (unsigned int)Length, 1u);
            Pool2 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, (unsigned int)Length, '  eS');
            v17 = Pool2;
            if ( !Pool2 )
            {
              v11 = STATUS_INSUFFICIENT_RESOURCES;
              goto LABEL_29;
            }
          }
        }
        else
        {
          v13 = Value;
          Pool2 = Value;
          v17 = Value;
          v12 = ValueSize;
          LODWORD(Length) = *ValueSize;
        }
        if ( qword_140F09B70 )
        {
          if ( !Pool2 || (_DWORD)Length )
          {
            v11 = guard_dispatch_icall_no_overrides((__int64)v20, v21, v22, Source, Pool2, &Length);
          }
          else
          {
            v11 = STATUS_INVALID_PARAMETER;
          }
        }
        else
        {
          v11 = STATUS_NOT_SUPPORTED;
        }
        if ( (int)(v11 + 0x80000000) < 0 || v11 == STATUS_BUFFER_TOO_SMALL )
        {
          if ( PreviousMode )
          {
            RtlWriteULongToUser(v6, Source[0]);
          }
          else
          {
            RtlCopyVolatileMemory(v6, Source, 4uLL);
          }
          v14 = Length;
          if ( PreviousMode )
          {
            RtlWriteULongToUser(v12, Length);
            v14 = Length;
          }
          else
          {
            *v12 = Length;
          }
          if ( v13 && PreviousMode == 1 && v11 >= 0 )
          {
            RtlCopyToUser(v13, Pool2, v14);
          }
        }
      }
    }
  }
LABEL_29:
  SepReleaseUnicodeStringArray(v20, PreviousMode);
  SepReleaseUnicodeStringArray(v21, PreviousMode);
  SepReleaseUnicodeStringArray(v22, PreviousMode);
  if ( Pool2 && PreviousMode == 1 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  return v11;
}
