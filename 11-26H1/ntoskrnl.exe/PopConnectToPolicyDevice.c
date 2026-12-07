/*
 * XREFs of PopConnectToPolicyDevice
 * Callers:
 *     PopNotifyPolicyDevice
 *     PopPolicyDeviceTargetChange
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoAllocateIrp
 *     IoFreeIrp
 *     IoRegisterPlugPlayNotification
 *     ObfDereferenceObjectWithTag
 *     PopGetPolicyDeviceObject
 *     RtlCompareUnicodeStrings
 *     RtlCopyUnicodeString
 */

void __fastcall PopConnectToPolicyDevice(int a1, const UNICODE_STRING *a2)
{
  __int64 v3; // rsi
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  UNICODE_STRING *Context; // rdi
  PDEVICE_OBJECT PolicyDeviceObject; // rax
  PDRIVER_OBJECT *v9; // rbp
  PIRP Irp; // rax
  PVOID v11; // rbx
  IRP *v12; // r14
  __int64 v13; // rax
  UNICODE_STRING **v14; // rdx
  PVOID EventCategoryData; // [rsp+90h] [rbp+18h] BYREF

  EventCategoryData = 0LL;
  v3 = 32LL * a1;
  v5 = *(_QWORD **)((char *)&PopPolicyDeviceParameters + v3 + 8);
  v6 = (_QWORD *)*v5;
  if ( (_QWORD *)*v5 == v5 )
  {
LABEL_4:
    Context = (UNICODE_STRING *)ExAllocatePool2(
                                  POOL_FLAG_NON_PAGED,
                                  *(_DWORD *)((char *)&PopPolicyDeviceParameters + v3) + (unsigned int)a2->Length,
                                  *(_DWORD *)((char *)&PopPolicyDeviceParameters + v3 + 4));
    if ( !Context )
    {
      goto LABEL_15;
    }
    Context[2].Buffer = (unsigned __int16 *)((char *)&Context->Length
                                           + *(unsigned int *)((char *)&PopPolicyDeviceParameters + v3));
    Context[2].MaximumLength = a2->Length;
    RtlCopyUnicodeString(Context + 2, a2);
    *(_DWORD *)&Context[1].Length = a1;
    PolicyDeviceObject = PopGetPolicyDeviceObject(Context + 2, (PFILE_OBJECT *)&EventCategoryData);
    v9 = (PDRIVER_OBJECT *)PolicyDeviceObject;
    if ( !PolicyDeviceObject )
    {
LABEL_16:
      ExFreePoolWithTag(Context, *(_DWORD *)((char *)&PopPolicyDeviceParameters + v3 + 4));
      return;
    }
    Irp = IoAllocateIrp(PolicyDeviceObject->StackSize, 0);
    v11 = EventCategoryData;
    v12 = Irp;
    if ( Irp )
    {
      if ( IoRegisterPlugPlayNotification(
             EventCategoryTargetDeviceChange,
             0,
             EventCategoryData,
             v9[1],
             PopPolicyDeviceTargetChange,
             Context,
             (PVOID *)&Context[1].Buffer) >= 0 )
      {
        *(_QWORD *)&Context[3].Length = v9;
        Context[3].Buffer = (wchar_t *)v12;
        guard_dispatch_icall_no_overrides((__int64)Context);
        v13 = *(_QWORD *)((char *)&PopPolicyDeviceParameters + v3 + 8);
        v14 = *(UNICODE_STRING ***)(v13 + 8);
        if ( *v14 != (UNICODE_STRING *)v13 )
        {
          __fastfail(3u);
        }
        *(_QWORD *)&Context->Length = v13;
        Context->Buffer = (wchar_t *)v14;
        *v14 = Context;
        *(_QWORD *)(v13 + 8) = Context;
        Context = 0LL;
        goto LABEL_13;
      }
      IoFreeIrp(v12);
    }
    ObfDereferenceObjectWithTag(v9, 'dPoP');
LABEL_13:
    if ( v11 )
    {
      ObfDereferenceObjectWithTag(v11, 'dPoP');
    }
LABEL_15:
    if ( !Context )
    {
      return;
    }
    goto LABEL_16;
  }
  while ( RtlCompareUnicodeStrings(
            (PCWCH)v6[5],
            (unsigned __int64)*((unsigned __int16 *)v6 + 16) >> 1,
            a2->Buffer,
            (unsigned __int64)a2->Length >> 1,
            1u) )
  {
    v6 = (_QWORD *)*v6;
    if ( v6 == *(_QWORD **)((char *)&PopPolicyDeviceParameters + v3 + 8) )
    {
      goto LABEL_4;
    }
  }
}
