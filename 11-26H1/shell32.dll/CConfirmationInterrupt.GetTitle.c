/*
 * XREFs of ?GetTitle@CConfirmationInterrupt@@UEAAJPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z
 *     IsEqualGUID
 */

__int64 __fastcall CConfirmationInterrupt::GetTitle(CConfirmationInterrupt *this, unsigned __int16 **a2)
{
  unsigned int v2; // r8d
  _QWORD *v3; // rcx
  unsigned int v4; // r9d
  __int64 v5; // r8
  char *v6; // r10
  __int64 v7; // r11
  int v9; // [rsp+20h] [rbp-18h]

  v2 = 0;
  *a2 = 0LL;
  v3 = (_QWORD *)((char *)this + 20);
  v4 = -2147467259;
  while ( v2 < 0x38 )
  {
    if ( IsEqualGUID(v3, *(&off_1805F8CC0 + 7 * v2)) )
    {
      return (unsigned int)TResourceStringAllocCopyEx<unsigned short *>(
                             g_hinst,
                             *(_DWORD *)((char *)&off_1805F8CC0 + v7 + 12),
                             v5,
                             (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
                             v9,
                             v6);
    }
    v2 = v5 + 1;
  }
  return v4;
}
