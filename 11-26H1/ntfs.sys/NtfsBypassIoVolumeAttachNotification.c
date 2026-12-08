/*
 * XREFs of NtfsBypassIoVolumeAttachNotification
 * Callers:
 *     <none>
 * Callees:
 *     FsLibCopyUnicodeStringFromCountedString
 */

void __fastcall NtfsBypassIoVolumeAttachNotification(__int64 a1, int a2, const UNICODE_STRING *a3)
{
  __int64 v3; // rdi
  int v7; // ebx
  __int64 v8; // rcx
  __int16 v9; // ax

  v3 = *(_QWORD *)(a1 + 12168);
  if ( v3 )
  {
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(v3 + 16), 0);
    v7 = a2 - 1;
    if ( v7 )
    {
      if ( v7 == 1 )
      {
        ExAcquirePushLockExclusiveEx((PULONG_PTR)(v3 + 24), 0);
        if ( !RtlCompareUnicodeString((PCUNICODE_STRING)(v3 + 112), a3, 0) )
        {
          if ( (*(_BYTE *)(*(_QWORD *)(a1 + 632) + 4LL) & 0x40) != 0 )
          {
            if ( (*(_DWORD *)(a1 + 412) & 1) == 0 )
            {
              ExReInitializeRundownProtection((PEX_RUNDOWN_REF)(v3 + 32));
            }
            *(_WORD *)(*(_QWORD *)(a1 + 632) + 4LL) &= ~0x40u;
          }
          RtlFreeUnicodeString((PUNICODE_STRING)(v3 + 112));
        }
LABEL_15:
        ExReleasePushLockEx(v3 + 24, 0LL);
      }
    }
    else if ( *(int *)(v3 + 8) > 0 )
    {
      ExAcquirePushLockExclusiveEx((PULONG_PTR)(v3 + 24), 0);
      v8 = *(_QWORD *)(a1 + 632);
      v9 = *(_WORD *)(v8 + 4);
      if ( (v9 & 0x40) == 0 )
      {
        *(_WORD *)(v8 + 4) = v9 | 0x40;
        if ( (*(_DWORD *)(a1 + 412) & 1) == 0 )
        {
          ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)(v3 + 32));
          ExRundownCompleted((PEX_RUNDOWN_REF)(v3 + 32));
        }
        FsLibCopyUnicodeStringFromCountedString((UNICODE_STRING *)(v3 + 112), a3->Buffer, a3->Length, 0);
      }
      goto LABEL_15;
    }
    ExReleasePushLockEx(v3 + 16, 0LL);
  }
}
