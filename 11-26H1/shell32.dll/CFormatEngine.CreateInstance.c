/*
 * XREFs of ?CreateInstance@CFormatEngine@@SAJPEAPEAV1@@Z
 * Callers:
 *     ?_InitializeInternal@CUdfFormatter@@AEAAJH@Z
 *     CFormatEngine_CreateInstance
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?LoadFMIFS@@YAJPEAUFMIFS@@@Z
 *     ?Release@CFormatEngine@@UEAAKXZ
 */

__int64 __fastcall CFormatEngine::CreateInstance(struct CFormatEngine **a1)
{
  int FMIFS; // edi
  char *v3; // rax
  volatile signed __int32 *v4; // rbx

  *a1 = 0LL;
  FMIFS = -2147024882;
  v3 = (char *)operator new(0x360uLL);
  v4 = (volatile signed __int32 *)v3;
  if ( v3 )
  {
    *((_DWORD *)v3 + 2) = 1;
    *(_QWORD *)v3 = &CFormatEngine::`vftable';
    *((_WORD *)v3 + 334) = 0;
    *(_QWORD *)(v3 + 124) = 0LL;
    *((_DWORD *)v3 + 36) = 0;
    *((_DWORD *)v3 + 28) = 1;
    *((_WORD *)v3 + 74) = 0;
    *((_QWORD *)v3 + 86) = 0LL;
    *((_DWORD *)v3 + 197) = 0;
    *((_DWORD *)v3 + 208) = 1;
    *((_DWORD *)v3 + 210) = 0;
    FMIFS = LoadFMIFS((struct FMIFS *)(v3 + 24));
    if ( FMIFS >= 0 )
    {
      _InterlockedIncrement(v4 + 2);
      *a1 = (struct CFormatEngine *)v4;
    }
    CFormatEngine::Release((CFormatEngine *)v4);
  }
  return (unsigned int)FMIFS;
}
