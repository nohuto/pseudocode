/*
 * XREFs of ?s_CreateInstance@CNewItemSubCommand@@SAJPEBDPEBGPEAUHBITMAP__@@_KAEBU_GUID@@PEAPEAX@Z @ 0x18007263C
 * Callers:
 *     ?_CreateSubCommandsFromHMENU@CEnumNewItemSubCommands@@AEAAJPEAUIObjectCollection@@PEAUIContextMenu3@@PEAUHMENU__@@@Z @ 0x18009C330 (-_CreateSubCommandsFromHMENU@CEnumNewItemSubCommands@@AEAAJPEAUIObjectCollection@@PEAUIContextMe.c)
 * Callees:
 *     ??0CNewItemSubCommand@@AEAA@XZ @ 0x1800727B8 (--0CNewItemSubCommand@@AEAA@XZ.c)
 *     ??1CNewItemSubCommand@@UEAA@XZ @ 0x1800741DC (--1CNewItemSubCommand@@UEAA@XZ.c)
 *     ??1?$CAutoHandle@PEAUHFONT__@@@@QEAA@XZ @ 0x180074214 (--1-$CAutoHandle@PEAUHFONT__@@@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CNewItemSubCommand::s_CreateInstance(
        const char *a1,
        const unsigned __int16 *a2,
        HBITMAP a3,
        __int64 a4,
        const struct _GUID *a5,
        void **ppv)
{
  CNewItemSubCommand *v10; // rax
  CNewItemSubCommand *v11; // rax
  CNewItemSubCommand *v12; // rdi
  __int64 v13; // r9
  __int64 v14; // rcx
  __int64 v15; // rdx
  _BYTE *v16; // rax
  _WORD *v17; // rcx
  __int64 v18; // rax
  HANDLE v19; // rsi
  unsigned int v20; // ebx

  v10 = (CNewItemSubCommand *)operator new(0x288uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v10 && (v11 = CNewItemSubCommand::CNewItemSubCommand(v10), (v12 = v11) != 0LL) )
  {
    v13 = 2147483646LL;
    v14 = 64LL;
    v15 = 2147483646LL;
    v16 = (char *)v11 + 556;
    while ( v15 )
    {
      if ( *a1 )
      {
        *v16++ = *a1++;
        --v15;
        if ( --v14 )
          continue;
      }
      if ( !v14 )
      {
        *(v16 - 1) = 0;
LABEL_17:
        v20 = -2147024774;
        goto LABEL_18;
      }
      break;
    }
    *v16 = 0;
    v17 = (_WORD *)((char *)v12 + 36);
    v18 = 260LL;
    while ( v13 )
    {
      if ( *a2 )
      {
        *v17++ = *a2++;
        --v13;
        if ( --v18 )
          continue;
      }
      if ( !v18 )
      {
        *(v17 - 1) = 0;
        goto LABEL_17;
      }
      break;
    }
    *v17 = 0;
    v19 = CopyImage(a3, 0, 0, 0, 0x2000u);
    if ( v19 )
    {
      CAutoHandle<HFONT__ *>::~CAutoHandle<HFONT__ *>((char *)v12 + 624);
      *((_QWORD *)v12 + 78) = v19;
    }
    *((_QWORD *)v12 + 79) = a4;
    v20 = QISearch(
            v12,
            &`CNewItemSubCommand::QueryInterface'::`2'::qit,
            &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
            ppv);
LABEL_18:
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v12 + 8, 0xFFFFFFFF) == 1 )
    {
      CNewItemSubCommand::~CNewItemSubCommand(v12);
      operator delete(v12, (const struct std::nothrow_t *)0x288);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v20;
}
