/*
 * XREFs of ?_LoadActionStrings@CScopeDialog@@AEAAJXZ @ 0x180383EC8
 * Callers:
 *     ?_OnInitDlg@CScopeDialog@@AEAAXXZ @ 0x180384460 (-_OnInitDlg@CScopeDialog@@AEAAXXZ.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800B5E68 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 */

__int64 __fastcall CScopeDialog::_LoadActionStrings(CScopeDialog *this)
{
  HMODULE Library; // rax
  unsigned __int16 v3; // r8
  HMODULE v4; // rdi
  int v5; // ebx
  unsigned __int16 v6; // r8
  unsigned __int16 v7; // r8
  signed int LastError; // eax
  void *v10; // [rsp+20h] [rbp-18h]
  void *v11; // [rsp+20h] [rbp-18h]
  void *v12; // [rsp+20h] [rbp-18h]

  Library = LoadLibraryExW(L"Oleaccrc.dll", 0LL, 2u);
  v4 = Library;
  if ( Library )
  {
    v5 = TResourceStringAllocCopyEx<unsigned short *>(
           Library,
           310LL,
           v3,
           (__int64 (__fastcall *)(__int64, SIZE_T, void **))sub_1800B6010,
           v10,
           (char *)this + 200);
    if ( v5 >= 0 )
    {
      v5 = TResourceStringAllocCopyEx<unsigned short *>(
             v4,
             266LL,
             v6,
             (__int64 (__fastcall *)(__int64, SIZE_T, void **))sub_1800B6010,
             v11,
             (char *)this + 208);
      if ( v5 >= 0 )
        v5 = TResourceStringAllocCopyEx<unsigned short *>(
               v4,
               309LL,
               v7,
               (__int64 (__fastcall *)(__int64, SIZE_T, void **))sub_1800B6010,
               v12,
               (char *)this + 192);
    }
    FreeLibrary(v4);
  }
  else
  {
    LastError = GetLastError();
    v5 = LastError;
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
  }
  return (unsigned int)v5;
}
