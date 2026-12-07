/*
 * XREFs of SeSetLearningModeObjectInformation
 * Callers:
 *     AlpcpCreateClientPort
 *     ObOpenObjectByNameEx
 *     ObpLookupObjectName
 *     ObReferenceObjectByName
 *     ObReferenceObjectByNameEx
 *     RtlpAllowsLowBoxAccess
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 *     ObFastDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObQueryNameString
 *     ObReferenceObjectByHandle
 *     PsReferenceEffectiveToken
 *     RtlInitUnicodeString
 *     RtlStringCbCatW
 *     RtlStringCbCopyW
 */

void __fastcall SeSetLearningModeObjectInformation(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rsi
  _DWORD *v3; // rax
  int v4; // edi
  void *v5; // rcx
  _OBJECT_NAME_INFORMATION *Pool2; // rax
  _OBJECT_NAME_INFORMATION *v7; // rdi
  NTSTATUS v8; // eax
  SIZE_T v9; // r14
  wchar_t *v10; // rax
  wchar_t *v11; // rsi
  size_t v12; // rdx
  struct _KTHREAD *v13; // rdx
  int v14; // ecx
  _OBJECT_NAME_INFORMATION *v15; // rax
  int v16[4]; // [rsp+30h] [rbp-10h] BYREF
  PVOID Object; // [rsp+78h] [rbp+38h] BYREF
  ULONG ReturnLength; // [rsp+80h] [rbp+40h] BYREF
  int v19; // [rsp+88h] [rbp+48h] BYREF

  ReturnLength = 0;
  v19 = 0;
  if ( SepLearningModeTokenCount )
  {
    CurrentThread = KeGetCurrentThread();
    v3 = (_DWORD *)PsReferenceEffectiveToken((__int64)CurrentThread, 0x74726853u, &v19, (bool *)&Object, v16, 0LL);
    v4 = v3[50] & 0x1000000;
    if ( v19 == 1 )
    {
      ObFastDereferenceObject(
        (signed __int64 *)&CurrentThread->ApcState.Process[1].ActiveProcessors,
        (ULONG_PTR)v3,
        0x74726853u);
    }
    else
    {
      ObfDereferenceObjectWithTag(v3, 'trhS');
    }
    if ( v4 )
    {
      *(_OWORD *)(a1 + 40) = 0LL;
      v5 = *(void **)(a1 + 32);
      if ( !v5
        || (Object = 0LL, ObReferenceObjectByHandle(v5, 0, 0LL, KeGetCurrentThread()->PreviousMode, &Object, 0LL) < 0) )
      {
LABEL_19:
        v13 = KeGetCurrentThread();
        if ( KeGetCurrentIrql() )
        {
          v14 = 2;
        }
        else
        {
          v14 = KeGetCurrentThread()->ApcState.InProgressFlags & 1;
        }
        *(_DWORD *)(a1 + 8) = v14;
        *(_QWORD *)a1 = v13[1].WaitBlock[1].WaitListEntry.Blink;
        v13[1].WaitBlock[1].WaitListEntry.Blink = (struct _LIST_ENTRY *)a1;
        return;
      }
      Pool2 = (_OBJECT_NAME_INFORMATION *)ExAllocatePool2(POOL_FLAG_PAGED, 0x210uLL, 'OReS');
      v7 = Pool2;
      if ( Pool2 )
      {
        v8 = ObQueryNameString(Object, Pool2, 0x210u, &ReturnLength);
        if ( v8 != STATUS_INFO_LENGTH_MISMATCH )
        {
          goto LABEL_11;
        }
        ExFreePoolWithTag(v7, 0);
        v15 = (_OBJECT_NAME_INFORMATION *)ExAllocatePool2(POOL_FLAG_PAGED, ReturnLength, 'OReS');
        v7 = v15;
        if ( v15 )
        {
          v8 = ObQueryNameString(Object, v15, ReturnLength, &ReturnLength);
LABEL_11:
          if ( v8 >= 0 )
          {
            if ( v7->Name.Buffer )
            {
              v9 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 24) + 2LL) + 2LL + v7->Name.MaximumLength;
              v10 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v9, 'OReS');
              v11 = v10;
              if ( v10 )
              {
                memset_0(v10, 0, v9);
                RtlStringCbCopyW(v11, v9, v7->Name.Buffer);
                if ( *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL) )
                {
                  RtlStringCbCatW(v11, v12, L"\\");
                  RtlStringCbCatW(v11, v9, *(NTSTRSAFE_PCWSTR *)(*(_QWORD *)(a1 + 24) + 8LL));
                }
                RtlInitUnicodeString((PUNICODE_STRING)(a1 + 40), v11);
              }
            }
          }
          ExFreePoolWithTag(v7, 0);
        }
      }
      ObfDereferenceObjectWithTag(Object, 'tlfD');
      goto LABEL_19;
    }
  }
}
