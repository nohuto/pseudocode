/*
 * XREFs of ?_AddAllowedAceToAcl@CAceList@@AEAAJQEAVCAce@@_NPEAU_ACL@@@Z @ 0x18024FDBC
 * Callers:
 *     ?GetAclForExplicitEntries@CAceList@@QEAAJPEAXPEAPEAU_ACL@@@Z @ 0x18024FBC8 (-GetAclForExplicitEntries@CAceList@@QEAAJPEAXPEAPEAU_ACL@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 */

__int64 __fastcall CAceList::_AddAllowedAceToAcl(CAceList *this, struct CAce *const a2, char a3, struct _ACL *a4)
{
  unsigned __int8 v6; // bl
  char *v7; // rax
  char *v8; // r15
  int Error; // esi
  void *v10; // rbx
  DWORD LengthSid; // eax
  const void *v12; // rdi
  unsigned int v13; // ebx
  DWORD v14; // eax
  signed int LastError; // eax
  signed int v16; // eax

  if ( !a3 || *((_DWORD *)this + 6) || *((_DWORD *)this + 7) )
    v6 = *((_BYTE *)a2 + 1);
  else
    v6 = *((_BYTE *)a2 + 1) & 0xEF;
  if ( *(_BYTE *)a2 == 9 )
  {
    v7 = (char *)LocalAlloc(0x40u, *((unsigned __int16 *)a2 + 1));
    v8 = v7;
    if ( !v7 )
      return (unsigned int)-2147024882;
    *v7 = *(_BYTE *)a2;
    v7[1] = v6;
    *((_WORD *)v7 + 1) = *((_WORD *)a2 + 1);
    *((_DWORD *)v7 + 1) = *((_DWORD *)a2 + 1);
    v10 = (void *)*((_QWORD *)a2 + 1);
    LengthSid = GetLengthSid(v10);
    if ( CopySid(LengthSid, v8 + 8, v10) )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
      {
LABEL_17:
        LocalFree(v8);
        return (unsigned int)Error;
      }
    }
    if ( *((_DWORD *)a2 + 6) )
    {
      v12 = (const void *)*((_QWORD *)a2 + 2);
      v13 = *((_DWORD *)a2 + 6);
      v14 = GetLengthSid(*((PSID *)a2 + 1));
      memcpy_0(&v8[v14 + 8], v12, v13);
    }
    if ( !AddAce(a4, 2u, 0xFFFFFFFF, v8, *((unsigned __int16 *)a2 + 1)) )
    {
      LastError = GetLastError();
      Error = LastError;
      if ( LastError > 0 )
        Error = (unsigned __int16)LastError | 0x80070000;
    }
    goto LABEL_17;
  }
  Error = 0;
  if ( !AddAccessAllowedAceEx(a4, 2u, v6, *((_DWORD *)a2 + 1), *((PSID *)a2 + 1)) )
  {
    v16 = GetLastError();
    Error = v16;
    if ( v16 > 0 )
      return (unsigned __int16)v16 | 0x80070000;
  }
  return (unsigned int)Error;
}
