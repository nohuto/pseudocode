/*
 * XREFs of ?_GetUIData@CAutoplayUIManager@@AEAAJPEBGPEAPEAVCAutoplayUIData@@@Z @ 0x18016A78C
 * Callers:
 *     ?TryAddUIData@CAutoplayUIManager@@QEAAJPEBGPEAVCAutoplayDialog@@_NPEA_N@Z @ 0x1800A7C18 (-TryAddUIData@CAutoplayUIManager@@QEAAJPEBGPEAVCAutoplayDialog@@_NPEA_N@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800B97D0 (DPA_GetPtr.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Initialize@CAutoplayUIData@@QEAAJPEBG_N@Z @ 0x18016A4DC (-Initialize@CAutoplayUIData@@QEAAJPEBG_N@Z.c)
 *     ?Release@CAutoplayUIData@@QEAAKXZ @ 0x18016A60C (-Release@CAutoplayUIData@@QEAAKXZ.c)
 */

__int64 __fastcall CAutoplayUIManager::_GetUIData(CAutoplayUIManager *this, WCHAR *a2, struct CAutoplayUIData **a3)
{
  HDPA v3; // rcx
  int v6; // esi
  int v7; // r15d
  int i; // ebp
  const WCHAR *Ptr; // rax
  volatile signed __int32 *v10; // rbx
  _DWORD *v11; // rdi

  v3 = hdpa;
  *a3 = 0LL;
  v6 = -2147024894;
  if ( v3 )
    v7 = *(_DWORD *)v3;
  else
    v7 = 0;
  for ( i = 0; i < v7; ++i )
  {
    Ptr = (const WCHAR *)g_pfn_DPA_GetPtr(v3, i);
    v10 = (volatile signed __int32 *)Ptr;
    if ( *((_BYTE *)Ptr + 564) )
    {
      if ( !StrCmpIW(Ptr + 4, a2) )
      {
        *a3 = (struct CAutoplayUIData *)v10;
        _InterlockedIncrement(v10 + 140);
        return 0;
      }
    }
    else
    {
      v11 = operator new(0x260uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v11 )
      {
        v11[140] = 1;
        *(_QWORD *)v11 = &CAutoplayUIData::`vftable';
        *((_BYTE *)v11 + 564) = 0;
        *((_QWORD *)v11 + 71) = 0LL;
        v6 = CAutoplayUIData::Initialize((CAutoplayUIData *)v11, (char *)a2);
        if ( v6 >= 0 && *((_DWORD *)v10 + 137) == v11[137] )
        {
          *a3 = (struct CAutoplayUIData *)v10;
          _InterlockedIncrement(v10 + 140);
          v6 = 0;
          CAutoplayUIData::Release((CAutoplayUIData *)v11);
          return (unsigned int)v6;
        }
        CAutoplayUIData::Release((CAutoplayUIData *)v11);
      }
    }
    v3 = hdpa;
  }
  return (unsigned int)v6;
}
