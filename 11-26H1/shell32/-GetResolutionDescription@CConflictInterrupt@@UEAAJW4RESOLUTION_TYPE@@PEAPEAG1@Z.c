/*
 * XREFs of ?GetResolutionDescription@CConflictInterrupt@@UEAAJW4RESOLUTION_TYPE@@PEAPEAG1@Z @ 0x1801D7230
 * Callers:
 *     <none>
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800DFFA0 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?GetConflictCount@CConflictInterrupt@@UEAAJPEAK@Z @ 0x1801D7370 (-GetConflictCount@CConflictInterrupt@@UEAAJPEAK@Z.c)
 */

__int64 __fastcall CConflictInterrupt::GetResolutionDescription(CConflictInterrupt *a1, int a2, char *a3, char *a4)
{
  __int64 result; // rax
  __int64 v9; // r8
  int v10; // ebx
  char v11; // bl
  char v12; // r15
  unsigned int i; // edi
  _DWORD *v14; // rdx
  unsigned int v15; // edx
  int v16; // [rsp+20h] [rbp-38h]
  unsigned int v17; // [rsp+60h] [rbp+8h] BYREF

  *(_QWORD *)a3 = 0LL;
  *(_QWORD *)a4 = 0LL;
  v17 = 0;
  result = CConflictInterrupt::GetConflictCount(a1, &v17);
  v10 = *((_DWORD *)a1 + 7);
  if ( (((v10 & 0xC00) - 1024) & 0xFFFFF7FF) != 0 )
    v11 = v17 == 1;
  else
    v11 = (v10 & 0x100) == 0;
  if ( (int)result >= 0 )
  {
    v12 = 0;
    for ( i = 0; i < 0xC; ++i )
    {
      if ( v12 )
        break;
      if ( *((_DWORD *)&unk_180652F00 + 4 * (int)i) == a2 && *((_BYTE *)&unk_180652F00 + 16 * (int)i + 4) == v11 )
      {
        v14 = &unk_180652F08;
        if ( *((_DWORD *)a1 + 9) != 2 )
          v14 = &unk_180652F0C;
        v12 = 1;
        result = TResourceStringAllocCopyEx<unsigned short *>(
                   g_hinst,
                   v14[4 * i],
                   v9,
                   (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
                   v16,
                   a3);
      }
    }
    if ( (int)result >= 0 )
    {
      if ( a2 == 5 )
      {
        v15 = 16955;
      }
      else
      {
        if ( a2 != 4 )
          return result;
        v15 = ((*((_DWORD *)a1 + 7) & 0x1000) != 0) + 16958;
      }
      return TResourceStringAllocCopyEx<unsigned short *>(
               g_hinst,
               v15,
               v9,
               (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
               v16,
               a4);
    }
  }
  return result;
}
