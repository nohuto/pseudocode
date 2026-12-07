/*
 * XREFs of ExpQueryModuleInformationImageEx
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExpConvertLdrEntryToModuleInfo
 *     memset_0
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlWriteUShortToUser
 */

__int64 __fastcall ExpQueryModuleInformationImageEx(__int64 a1, __int64 a2)
{
  unsigned int v4; // eax
  unsigned int v5; // ecx
  _WORD *v6; // rdi
  _WORD *v7; // rdi
  __int64 result; // rax
  _WORD Source[160]; // [rsp+50h] [rbp-168h] BYREF

  v4 = *(_DWORD *)(a2 + 20);
  v5 = v4 + 320;
  if ( v4 + 320 < v4 )
  {
    result = 3221225473LL;
    *(_DWORD *)a2 = -1073741823;
  }
  else
  {
    *(_DWORD *)(a2 + 20) = v5;
    if ( *(_DWORD *)(a2 + 16) < v5 )
    {
      **(_DWORD **)(a2 + 24) = v5;
      *(_DWORD *)a2 = -1073741820;
    }
    else
    {
      v6 = *(_WORD **)(a2 + 8);
      memset_0(Source, 0, sizeof(Source));
      ExpConvertLdrEntryToModuleInfo(
        *(unsigned __int8 *)(a2 + 32),
        a1,
        *(_DWORD *)(a2 + 36),
        *(_DWORD *)(a2 + 40),
        (__int64)Source);
      Source[0] = 320;
      if ( *(_BYTE *)(a2 + 33) )
      {
        RtlCopyToUser(v6, Source, 0x140uLL);
      }
      else
      {
        RtlCopyVolatileMemory(v6, Source, 0x140uLL);
      }
      v7 = v6 + 160;
      if ( *(_BYTE *)(a2 + 33) )
      {
        RtlWriteUShortToUser(v7, 0);
      }
      else
      {
        *v7 = 0;
      }
      *(_QWORD *)(a2 + 8) = v7;
    }
    ++*(_DWORD *)(a2 + 36);
    return 0LL;
  }
  return result;
}
