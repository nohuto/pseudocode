/*
 * XREFs of ?ProbeAndCaptureSoftKbdData@@YAPEAUtagSOFTKBDDATA@@PEAU1@@Z
 * Callers:
 *     NtUserfnIMECONTROL
 * Callees:
 *     memmove
 *     RtlReadULongFromUser
 *     SetLastNtError
 */

struct tagSOFTKBDDATA *__fastcall ProbeAndCaptureSoftKbdData(struct tagSOFTKBDDATA *a1)
{
  unsigned int ULongFromUser; // esi
  SIZE_T v2; // rbx
  unsigned int v4; // edi
  unsigned int *v5; // rax
  unsigned int *v6; // rbx

  ULongFromUser = RtlReadULongFromUser((unsigned int *)a1);
  v2 = (unsigned __int64)ULongFromUser << 9;
  ProbeForRead((char *)a1 + 4, v2, 2u);
  if ( v2 > 0xFFFFFFFF )
  {
    return 0LL;
  }
  if ( (int)v2 + 4 < (unsigned int)v2 )
  {
    return 0LL;
  }
  v4 = v2 + 4;
  v5 = (unsigned int *)Win32AllocPoolZInit((unsigned int)(v2 + 4), 1835627349LL);
  v6 = v5;
  if ( !v5 )
  {
    ExRaiseStatus(STATUS_NO_MEMORY);
  }
  memmove(v5, a1, v4);
  *v6 = ULongFromUser;
  return (struct tagSOFTKBDDATA *)v6;
}
