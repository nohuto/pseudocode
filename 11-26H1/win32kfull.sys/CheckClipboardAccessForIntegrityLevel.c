/*
 * XREFs of ?CheckClipboardAccessForIntegrityLevel@@YAHUtagUIPI_INFO@@0@Z
 * Callers:
 *     ?CountNumClipFormatForIL@@YAKUtagUIPI_INFO@@PEBUtagWINDOWSTATION@@@Z
 *     ?FindClipFormat@@YAPEAUtagCLIP@@PEAUtagWINDOWSTATION@@IK@Z
 *     _GetPriorityClipboardFormat
 *     NtUserGetUpdatedClipboardFormats
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall CheckClipboardAccessForIntegrityLevel(_QWORD *a1, __int64 a2)
{
  unsigned int *v2; // r8
  unsigned int v3; // r9d
  __int64 v5; // rcx
  unsigned int v6; // edx
  __int64 v7; // rcx
  int v8; // eax
  __int64 v10; // [rsp+30h] [rbp-28h] BYREF
  int v11; // [rsp+38h] [rbp-20h]

  v2 = (unsigned int *)&unk_1403B0998;
  v3 = *a1;
  v10 = 0LL;
  v11 = 0;
  v5 = 0LL;
  while ( 1 )
  {
    v6 = v5 + 1;
    if ( v3 >= *v2 && v3 < *((_DWORD *)&gaClipILDef + 8 * v6 + 2) )
    {
      break;
    }
    v2 += 8;
    v5 = v6;
    if ( v6 >= 5 )
    {
      if ( v6 != 5 )
      {
        break;
      }
      goto LABEL_11;
    }
  }
  while ( (unsigned int)v5 < 5 )
  {
    if ( *((_DWORD *)&gaClipILDef + 8 * (unsigned int)(v5 + 1) + 6) )
    {
      v7 = 32 * v5;
      LODWORD(v10) = *(_DWORD *)((char *)&gaClipILDef + v7 + 8);
      v8 = *(_DWORD *)((char *)&gaClipILDef + v7 + 12);
      goto LABEL_9;
    }
    v5 = (unsigned int)(v5 + 1);
  }
LABEL_11:
  LODWORD(v10) = dword_1403B0A38;
  v8 = dword_1403B0A3C;
LABEL_9:
  HIDWORD(v10) = v8;
  return (unsigned __int8)UIPrivilegeIsolation::CheckAccess((__int64)&v10, a2, 0LL);
}
