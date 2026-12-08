/*
 * XREFs of NtDCompositionCreateSharedResourceHandle
 * Callers:
 *     <none>
 * Callees:
 *     ?OpenSharedHandle@CSharedSystemResource@DirectComposition@@QEBAJKPEAPEAX@Z
 *     CreateSharedResourceObject
 *     Feature_Capture_WindowExclusionBackport__private_IsEnabledDeviceUsageNoInline
 *     RtlWriteULong64ToUser
 */

__int64 __fastcall NtDCompositionCreateSharedResourceHandle(void *a1, _QWORD *a2)
{
  unsigned int v3; // esi
  NTSTATUS SharedResourceObject; // ebx
  int IsEnabledDeviceUsageNoInline; // eax
  int v6; // ecx
  __int64 v7; // rdx
  PVOID v8; // rdi
  HANDLE Handle; // [rsp+50h] [rbp+18h] BYREF
  PVOID Object; // [rsp+58h] [rbp+20h] BYREF

  v3 = (unsigned int)a1;
  SharedResourceObject = 0;
  Object = 0LL;
  Handle = 0LL;
  if ( (_DWORD)a1 != 17 && (_DWORD)a1 != 104 && (_DWORD)a1 != 154 )
  {
    if ( (_DWORD)a1 == 157 )
    {
      IsEnabledDeviceUsageNoInline = Feature_Capture_WindowExclusionBackport__private_IsEnabledDeviceUsageNoInline();
      v6 = 0;
      if ( !IsEnabledDeviceUsageNoInline )
      {
        v6 = -1073741811;
      }
      SharedResourceObject = v6;
    }
    else
    {
      SharedResourceObject = STATUS_INVALID_PARAMETER;
    }
  }
  if ( SharedResourceObject >= 0 )
  {
    SharedResourceObject = CreateSharedResourceObject((void *)v3, (struct DirectComposition::ResourceObject **)&Object);
    v8 = Object;
    if ( SharedResourceObject >= 0 )
    {
      SharedResourceObject = DirectComposition::CSharedSystemResource::OpenSharedHandle(
                               (DirectComposition::CSharedSystemResource *)((char *)Object + 24),
                               v7,
                               &Handle);
      ObfDereferenceObject(v8);
      if ( SharedResourceObject >= 0 )
      {
        RtlWriteULong64ToUser((WPP_TRACE_CONTROL_BLOCK *)a2, (__int64)Handle);
      }
    }
  }
  return (unsigned int)SharedResourceObject;
}
