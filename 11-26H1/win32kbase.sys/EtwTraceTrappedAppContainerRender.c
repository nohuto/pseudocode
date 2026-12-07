/*
 * XREFs of EtwTraceTrappedAppContainerRender
 * Callers:
 *     <none>
 * Callees:
 *     ??0MALLOCOBJ@@QEAA@K@Z
 *     ??1?$AutoResource@$1?Win32FreePool@@YAXPEAX@Z@@QEAA@XZ
 *     McTemplateK0szsz_EtwWriteTransfer
 */

void __fastcall EtwTraceTrappedAppContainerRender(PEPROCESS Process, PEPROCESS a2)
{
  WCHAR *v4; // rbx
  PACCESS_TOKEN v5; // r14
  PACCESS_TOKEN v6; // rsi
  BOOLEAN v7; // cl
  const wchar_t *v8; // rsi
  const wchar_t *v9; // r12
  const char *ProcessImageFileName; // rbx
  const char *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  PWSTR PackageFullName; // [rsp+40h] [rbp-20h] BYREF
  PWSTR v16; // [rsp+48h] [rbp-18h] BYREF
  ULONG_PTR PackageSize; // [rsp+50h] [rbp-10h] BYREF
  ULONG_PTR v18; // [rsp+58h] [rbp-8h] BYREF
  BOOLEAN v19; // [rsp+A0h] [rbp+40h] BYREF
  BOOLEAN Packaged; // [rsp+A8h] [rbp+48h] BYREF

  if ( (Microsoft_Windows_Win32kEnableBits & 0x20000000) != 0 )
  {
    PackageSize = 256LL;
    v18 = 256LL;
    MALLOCOBJ::MALLOCOBJ((MALLOCOBJ *)&PackageFullName, 0x100u);
    MALLOCOBJ::MALLOCOBJ((MALLOCOBJ *)&v16, 0x100u);
    if ( PackageFullName )
    {
      v4 = v16;
      if ( v16 )
      {
        Packaged = 0;
        v19 = 0;
        v5 = 0LL;
        v6 = PsReferencePrimaryToken(Process);
        RtlQueryPackageIdentity(v6, PackageFullName, &PackageSize, 0LL, 0LL, &Packaged);
        PsDereferencePrimaryToken(v6);
        if ( a2 && (v5 = PsReferencePrimaryToken(a2), RtlQueryPackageIdentity(v5, v4, &v18, 0LL, 0LL, &v19) < 0) )
        {
          v7 = 0;
          v19 = 0;
        }
        else
        {
          v7 = v19;
        }
        if ( (Microsoft_Windows_Win32kEnableBits & 0x20000000) != 0 )
        {
          v8 = &word_14026C588;
          v9 = &word_14026C588;
          if ( v7 )
          {
            v9 = v4;
          }
          if ( a2 )
          {
            ProcessImageFileName = (const char *)PsGetProcessImageFileName((__int64)a2);
          }
          else
          {
            ProcessImageFileName = (const char *)&unk_14026B2E8;
          }
          if ( Packaged )
          {
            v8 = PackageFullName;
          }
          v11 = (const char *)PsGetProcessImageFileName((__int64)Process);
          McTemplateK0szsz_EtwWriteTransfer(v13, v12, v14, v11, v8, ProcessImageFileName, v9);
        }
        if ( v5 )
        {
          PsDereferencePrimaryToken(v5);
        }
      }
    }
    AutoResource<&void Win32FreePool(void *)>::~AutoResource<&void Win32FreePool(void *)>((char **)&v16);
    AutoResource<&void Win32FreePool(void *)>::~AutoResource<&void Win32FreePool(void *)>((char **)&PackageFullName);
  }
}
