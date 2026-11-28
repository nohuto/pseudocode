/*
 * XREFs of ?CreateInstance@CRecycleBinBase@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800352F8
 * Callers:
 *     ?_CreateRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z @ 0x180034BDC (-_CreateRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z.c)
 * Callees:
 *     ?Release@CRecycleBinBase@@UEAAKXZ @ 0x1800353C0 (-Release@CRecycleBinBase@@UEAAKXZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall CRecycleBinBase::CreateInstance(struct IUnknown *a1, const struct _GUID *a2, void **a3)
{
  _QWORD *v4; // rax
  void *v5; // rbx
  unsigned int v6; // edi

  *a3 = 0LL;
  v4 = DirectUI::HAllocAndZero((DirectUI *)0x98, (unsigned __int64)a2);
  v5 = v4;
  if ( v4 )
  {
    *((_DWORD *)v4 + 36) = 0;
    v4[4] = 0LL;
    v4[5] = 0LL;
    v4[6] = 0LL;
    v4[15] = 0LL;
    v4[17] = 0LL;
    *v4 = &CRecycleBinBase::`vftable'{for `IRecycleBin'};
    v4[1] = &CRecycleBinBase::`vftable'{for `IFileOperationProgressSink'};
    v4[2] = &CRecycleBinBase::`vftable'{for `ISetFileChangeSourceInfo'};
    *((_DWORD *)v4 + 37) = 1;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v6 = QISearch(v5, &stru_1805F9E00, &GUID_f964ad97_96f4_48ab_b444_e8588bc7c7b3, a3);
    CRecycleBinBase::Release((CRecycleBinBase *)v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
