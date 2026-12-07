/*
 * XREFs of VfCheckUserHandle
 * Callers:
 *     NtClose
 *     ObCloseHandle
 *     ObCloseHandleWithResult
 *     ObpReferenceObjectByHandleWithTag
 * Callees:
 *     __security_check_cookie
 *     CarReportRuleViolationFromNt
 *     memset_0
 *     ObfDereferenceObject
 *     ObQueryTypeName
 *     ObReferenceObjectByHandle
 *     RtlCaptureStackBackTrace
 *     RtlEqualUnicodeString
 *     VfDriverIsKernelImageAddress
 *     VfTargetDriversIsEnabled
 *     VfUtilIsLocalSystem
 */

__int16 __fastcall VfCheckUserHandle(ULONG_PTR BugCheckParameter2)
{
  struct _KTHREAD *CurrentThread; // rdi
  unsigned __int64 v3; // rax
  struct _KPROCESS *Process; // rdi
  unsigned int v5; // r15d
  __int64 i; // rbx
  PVOID v7; // rsi
  __int64 v8; // r14
  unsigned __int64 v9; // rcx
  char v10; // bl
  PVOID Object; // [rsp+40h] [rbp-D8h] BYREF
  int v13; // [rsp+48h] [rbp-D0h] BYREF
  PVOID BackTrace[8]; // [rsp+50h] [rbp-C8h] BYREF
  UNICODE_STRING String1; // [rsp+90h] [rbp-88h] BYREF

  memset_0(BackTrace, 0, sizeof(BackTrace));
  CurrentThread = KeGetCurrentThread();
  LOWORD(v3) = (_WORD)PsInitialSystemProcess;
  if ( PsInitialSystemProcess )
  {
    Process = CurrentThread->ApcState.Process;
    if ( Process != PsInitialSystemProcess && Process != PsIdleProcess && BugCheckParameter2 )
    {
      LOWORD(v3) = RtlCaptureStackBackTrace(2u, 8u, BackTrace, 0LL);
      v5 = (unsigned __int16)v3;
      for ( i = 0LL; (unsigned int)i < v5; i = (unsigned int)(i + 1) )
      {
        v7 = BackTrace[i];
        v8 = (unsigned int)i;
        LODWORD(v3) = VfDriverIsKernelImageAddress((unsigned __int64)v7);
        if ( (_DWORD)v3 )
        {
          if ( KernelVerifier )
          {
            goto LABEL_9;
          }
        }
        else
        {
          LODWORD(v3) = VfTargetDriversIsEnabled(v9);
          if ( (_DWORD)v3 )
          {
LABEL_9:
            LODWORD(v3) = VfUtilIsLocalSystem(Process);
            if ( !(_DWORD)v3 )
            {
              Object = 0LL;
              if ( ObReferenceObjectByHandle((HANDLE)BugCheckParameter2, 0, 0LL, 1, &Object, 0LL) < 0 )
              {
                goto LABEL_16;
              }
              v10 = 0;
              if ( (int)ObQueryTypeName((__int64)Object, (__int64)&String1, 0x40u, &v13) >= 0
                && (RtlEqualUnicodeString(&String1, &ViDesktopTypeName, 0)
                 || RtlEqualUnicodeString(&String1, &ViWindowStationTypeName, 0)) )
              {
                v10 = 1;
              }
              LOWORD(v3) = ObfDereferenceObject(Object);
              if ( !v10 )
              {
LABEL_16:
                LOWORD(v3) = ViHandleBreaksEnabled;
                if ( ViHandleBreaksEnabled )
                {
                  LOWORD(v3) = CarReportRuleViolationFromNt(
                                 0xC4u,
                                 0xF6uLL,
                                 BugCheckParameter2,
                                 (ULONG_PTR)Process,
                                 (ULONG_PTR)BackTrace[v8],
                                 8,
                                 0LL);
                }
              }
            }
            return v3;
          }
          if ( !ViDriverXDVBase )
          {
            return v3;
          }
          LOWORD(v3) = ViDriverXDVImageSize;
          if ( !ViDriverXDVImageSize )
          {
            return v3;
          }
          if ( (unsigned __int64)v7 < ViDriverXDVBase )
          {
            return v3;
          }
          v3 = ViDriverXDVBase + (unsigned int)ViDriverXDVImageSize;
          if ( (unsigned __int64)v7 >= v3 )
          {
            return v3;
          }
        }
      }
    }
  }
  return v3;
}
