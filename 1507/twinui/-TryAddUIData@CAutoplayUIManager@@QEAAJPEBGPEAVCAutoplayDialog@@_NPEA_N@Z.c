/*
 * XREFs of ?TryAddUIData@CAutoplayUIManager@@QEAAJPEBGPEAVCAutoplayDialog@@_NPEA_N@Z @ 0x1801F7944
 * Callers:
 *     ?_TryShowUI@CAutoplayDialog@@EEAAJXZ @ 0x1801F6E90 (-_TryShowUI@CAutoplayDialog@@EEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Initialize@CAutoplayUIData@@QEAAJPEBG_N@Z @ 0x1801F75B8 (-Initialize@CAutoplayUIData@@QEAAJPEBG_N@Z.c)
 *     ?Release@CAutoplayUIData@@QEAAKXZ @ 0x1801F76C0 (-Release@CAutoplayUIData@@QEAAKXZ.c)
 *     ?SetUI@CAutoplayUIData@@QEAAJPEAVCAutoplayDialog@@@Z @ 0x1801F78F4 (-SetUI@CAutoplayUIData@@QEAAJPEAVCAutoplayDialog@@@Z.c)
 *     ?_EnsureDPA@CAutoplayUIManager@@AEAAJXZ @ 0x1801F7AC4 (-_EnsureDPA@CAutoplayUIManager@@AEAAJXZ.c)
 *     ?_GetUIData@CAutoplayUIManager@@AEAAJPEBGPEAPEAVCAutoplayUIData@@@Z @ 0x1801F7B00 (-_GetUIData@CAutoplayUIManager@@AEAAJPEBGPEAPEAVCAutoplayUIData@@@Z.c)
 *     DPA_InsertPtr @ 0x180537180 (DPA_InsertPtr.c)
 */

__int64 __fastcall CAutoplayUIManager::TryAddUIData(
        CAutoplayUIManager *this,
        unsigned __int16 *a2,
        struct CAutoplayDialog *a3,
        char a4,
        bool *a5)
{
  bool *v5; // r14
  CAutoplayUIManager *v9; // rcx
  CAutoplayUIManager *v10; // rcx
  int v11; // edi
  CAutoplayUIData *v12; // rcx
  int v13; // ecx
  void *v14; // rbx
  struct CAutoplayUIData *v16; // [rsp+50h] [rbp+8h] BYREF

  v16 = this;
  v5 = a5;
  *a5 = 0;
  EnterCriticalSection(&stru_18072F588);
  v11 = CAutoplayUIManager::_EnsureDPA(v9);
  if ( v11 >= 0 )
  {
    v16 = 0LL;
    if ( CAutoplayUIManager::_GetUIData(v10, a2, &v16) >= 0 )
    {
      v12 = v16;
      if ( v16 )
      {
        v11 = -2147024713;
LABEL_20:
        CAutoplayUIData::Release(v12);
        goto LABEL_21;
      }
    }
    v11 = 0;
    if ( hdpa )
      v13 = *(_DWORD *)hdpa;
    else
      v13 = 0;
    if ( v13 < 3 && !g_AutoplayUIManager[0] )
    {
      v11 = -2147024882;
      v14 = operator new(0x260uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v14 )
      {
        *((_DWORD *)v14 + 140) = 1;
        *(_QWORD *)v14 = &CAutoplayUIData::`vftable';
        *((_BYTE *)v14 + 564) = 0;
        *((_QWORD *)v14 + 71) = 0LL;
      }
      else
      {
        v14 = 0LL;
      }
      v16 = (struct CAutoplayUIData *)v14;
      if ( v14 )
      {
        v11 = CAutoplayUIData::Initialize((CAutoplayUIData *)v14, (char *)a2, a4);
        if ( v11 >= 0 )
        {
          v11 = CAutoplayUIData::SetUI((CAutoplayUIData *)v14, a3);
          if ( v11 >= 0 )
          {
            if ( DPA_InsertPtr(hdpa, 0x7FFFFFFF, v14) == -1 )
            {
              v11 = -2147024882;
            }
            else
            {
              v11 = 0;
              _InterlockedIncrement((volatile signed __int32 *)v14 + 140);
              v14 = v16;
              *v5 = 1;
            }
          }
        }
        v12 = (CAutoplayUIData *)v14;
        goto LABEL_20;
      }
    }
  }
LABEL_21:
  LeaveCriticalSection(&stru_18072F588);
  return (unsigned int)v11;
}
