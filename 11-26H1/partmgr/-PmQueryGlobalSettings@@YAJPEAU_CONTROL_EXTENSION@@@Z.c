/*
 * XREFs of ?PmQueryGlobalSettings@@YAJPEAU_CONTROL_EXTENSION@@@Z @ 0x14002B078
 * Callers:
 *     DriverEntry @ 0x14002B2A4 (DriverEntry.c)
 * Callees:
 *     ?PmGetParameter@@YAJPEAXPEAU_UNICODE_STRING@@PEAK@Z @ 0x1400217C4 (-PmGetParameter@@YAJPEAXPEAU_UNICODE_STRING@@PEAK@Z.c)
 */

__int64 __fastcall PmQueryGlobalSettings(struct _CONTROL_EXTENSION *a1)
{
  NTSTATUS BootLayers; // ebx
  bool v3; // al
  __int64 v4; // rcx
  _DWORD *v5; // rsi
  _DWORD *v6; // r12
  NTSTATUS Parameter; // r15d
  NTSTATUS v8; // r14d
  NTSTATUS v9; // eax
  HANDLE Handle; // [rsp+68h] [rbp+38h] BYREF
  __int64 v12; // [rsp+70h] [rbp+40h] BYREF

  Handle = 0LL;
  v12 = 0LL;
  BootLayers = IoGetBootLayers(&v12);
  if ( BootLayers >= 0 )
  {
    v3 = *(_DWORD *)v12 == 3 && (*(_DWORD *)(v12 + 44) & 1) != 0 && **(_DWORD **)(v12 + 8) == 1;
    v4 = *((_QWORD *)a1 + 1);
    *((_BYTE *)a1 + 440) = v3;
    BootLayers = IoOpenDriverRegistryKey(v4, 1LL, 1LL, 0LL, &Handle);
    if ( BootLayers >= 0 )
    {
      v5 = (_DWORD *)((char *)a1 + 160);
      v6 = (_DWORD *)((char *)a1 + 164);
      Parameter = PmGetParameter(Handle, &SanPolicy, (unsigned int *)a1 + 40);
      v8 = PmGetParameter(Handle, &ConflictPolicy, (unsigned int *)a1 + 41);
      ZwClose(Handle);
      if ( Parameter == -1073741772 || v8 == -1073741772 )
      {
        BootLayers = IoOpenDriverRegistryKey(*((_QWORD *)a1 + 1), 0LL, 1LL, 0LL, &Handle);
        if ( BootLayers < 0 )
          return (unsigned int)BootLayers;
        if ( Parameter == -1073741772 )
          Parameter = PmGetParameter(Handle, &SanPolicy, (unsigned int *)a1 + 40);
        if ( v8 == -1073741772 )
          v8 = PmGetParameter(Handle, &ConflictPolicy, (unsigned int *)a1 + 41);
        ZwClose(Handle);
      }
      if ( Parameter < 0 || (unsigned int)(*v5 - 1) > 5 )
        *v5 = 1;
      if ( v8 < 0 || (unsigned int)(*v6 - 1) > 2 )
        *v6 = 2;
      if ( *((_BYTE *)a1 + 440) )
        *v5 = 5;
      v9 = RtlCheckRegistryKey(2u, (PWSTR)L"MiniNT");
      BootLayers = v9;
      if ( v9 < 0 )
      {
        if ( v9 != -1073741772 )
          return (unsigned int)BootLayers;
      }
      else
      {
        *((_BYTE *)a1 + 168) = 1;
      }
      *((_BYTE *)a1 + 169) = ExIsSoftBoot();
      BootLayers = IoGetBootDiskInformationLite((PBOOTDISK_INFORMATION_LITE *)a1 + 24);
      if ( BootLayers >= 0 )
        KeQueryPerformanceCounter((PLARGE_INTEGER)a1 + 54);
    }
  }
  return (unsigned int)BootLayers;
}
