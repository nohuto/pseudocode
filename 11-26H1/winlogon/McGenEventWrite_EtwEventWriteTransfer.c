/*
 * XREFs of McGenEventWrite_EtwEventWriteTransfer @ 0x1400804D8
 * Callers:
 *     McTemplateU0dxxxzz_EtwEventWriteTransfer @ 0x140080540 (McTemplateU0dxxxzz_EtwEventWriteTransfer.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall McGenEventWrite_EtwEventWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  unsigned __int16 *v5; // rcx
  int v6; // edx

  v5 = (unsigned __int16 *)qword_1400DD5D8;
  if ( qword_1400DD5D8 )
  {
    *(_QWORD *)UserData = qword_1400DD5D8;
    v6 = 2;
    LODWORD(v5) = *v5;
  }
  else
  {
    *(_QWORD *)UserData = 0LL;
    v6 = 0;
  }
  *((_DWORD *)UserData + 2) = (_DWORD)v5;
  *((_DWORD *)UserData + 3) = v6;
  return EtwEventWriteTransfer(
           Microsoft_Windows_Shell_Core_Provider_Context,
           &OOBEHealth_Progress_Info,
           0LL,
           0LL,
           7u,
           UserData);
}
