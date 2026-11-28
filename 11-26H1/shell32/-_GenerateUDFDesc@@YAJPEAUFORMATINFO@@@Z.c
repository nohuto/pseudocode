/*
 * XREFs of ?_GenerateUDFDesc@@YAJPEAUFORMATINFO@@@Z @ 0x1802D7864
 * Callers:
 *     ?_EnumFileSystems@CFormatEngine@@AEAAJPEAPEAUFORMATINFO@@PEAK@Z @ 0x1802D75D4 (-_EnumFileSystems@CFormatEngine@@AEAAJPEAPEAUFORMATINFO@@PEAK@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800DFFA0 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 */

__int64 __fastcall _GenerateUDFDesc(struct FORMATINFO *a1)
{
  char *v2; // rbx
  __int64 v3; // r8
  HMODULE v4; // rcx
  unsigned int v5; // edx
  int v7; // [rsp+20h] [rbp-18h]

  v2 = (char *)a1 + 200;
  if ( !StrCmpICW((LPCWSTR)a1 + 68, L"UDF") )
  {
    switch ( *((_WORD *)a1 + 1) )
    {
      case 0x102:
        v5 = 12645;
        break;
      case 0x150:
        v5 = 12646;
        break;
      case 0x201:
        v5 = 12648;
        break;
      default:
        v4 = g_hinst;
        if ( *((_WORD *)a1 + 1) == 592 )
          v5 = 12649;
        else
          v5 = 12642;
        return TResourceStringAllocCopyEx<unsigned short *>(
                 v4,
                 v5,
                 v3,
                 (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
                 v7,
                 v2);
    }
    v4 = g_hinst;
    return TResourceStringAllocCopyEx<unsigned short *>(
             v4,
             v5,
             v3,
             (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
             v7,
             v2);
  }
  *(_QWORD *)v2 = 0LL;
  return 0LL;
}
