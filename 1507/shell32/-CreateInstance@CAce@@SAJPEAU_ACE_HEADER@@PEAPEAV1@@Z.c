/*
 * XREFs of ?CreateInstance@CAce@@SAJPEAU_ACE_HEADER@@PEAPEAV1@@Z @ 0x1800346D8
 * Callers:
 *     ?_InitFromAcl@CAceList@@AEAAJPEAU_ACL@@@Z @ 0x180034418 (-_InitFromAcl@CAceList@@AEAAJPEAU_ACL@@@Z.c)
 * Callees:
 *     ?InitFromAce@CAce@@QEAAJPEAU_ACE_HEADER@@@Z @ 0x180034800 (-InitFromAce@CAce@@QEAAJPEAU_ACE_HEADER@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCAce@@QEAAPEAXI@Z @ 0x1801E73DC (--_GCAce@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CAce::CreateInstance(struct _ACE_HEADER *a1, struct CAce **a2)
{
  int v4; // edi
  CAce *v5; // rax
  CAce *v6; // rbx
  unsigned int v7; // edx

  *a2 = 0LL;
  v4 = -2147024882;
  v5 = (CAce *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    *((_DWORD *)v5 + 1) = 0;
    *((_QWORD *)v5 + 1) = 0LL;
    *((_QWORD *)v5 + 2) = 0LL;
    *((_DWORD *)v5 + 7) = 0;
    *((_DWORD *)v5 + 6) = 0;
    *(_WORD *)v5 = 0;
    *((_WORD *)v5 + 1) = 8;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v4 = CAce::InitFromAce(v6, a1);
    if ( v4 < 0 )
      CAce::`scalar deleting destructor'(v6, v7);
    else
      *a2 = v6;
  }
  return (unsigned int)v4;
}
