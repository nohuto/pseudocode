/*
 * XREFs of DpiKsrDoKsrSave
 * Callers:
 *     DpiSriovDetach
 * Callees:
 *     ?DpIterateFdoContexts@@YAXP6AJPEAU_FDO_CONTEXT@@PEAX@Z1@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     DpSaveMemoryForHotUpdateCB
 *     DxgkLogInternalTriageEvent
 */

int DpiKsrDoKsrSave()
{
  int v0; // esi
  _MDL *v1; // rbx
  int v2; // r9d
  PMDL PagesForMdl; // rax
  _DWORD *MappedSystemVa; // rdi
  int updated; // eax
  __int128 v7; // [rsp+50h] [rbp-29h] BYREF
  PVOID BaseAddress[2]; // [rsp+60h] [rbp-19h]
  __int64 v9; // [rsp+70h] [rbp-9h]
  _OWORD v10[3]; // [rsp+78h] [rbp-1h] BYREF
  __int64 v11; // [rsp+A8h] [rbp+2Fh]

  v7 = 0LL;
  v9 = 0LL;
  v0 = 0;
  *(_OWORD *)BaseAddress = 0LL;
  v1 = 0LL;
  DpIterateFdoContexts((__int64 (__fastcall *)(__int64 *, void *))DpiKsrSaveMemoryCallback, &v7);
  if ( (int)v9 >= 0 )
  {
    v2 = DWORD2(v7);
    if ( DWORD2(v7) )
    {
      DWORD2(v7) += 29;
      PagesForMdl = MmAllocatePagesForMdlEx(0LL, (PHYSICAL_ADDRESS)-1LL, 0LL, (v2 + 4124) & 0xFFFFF000, MmCached, 0x24u);
      v1 = PagesForMdl;
      if ( PagesForMdl )
      {
        if ( (PagesForMdl->MdlFlags & 5) != 0 )
        {
          MappedSystemVa = PagesForMdl->MappedSystemVa;
        }
        else
        {
          MappedSystemVa = MmMapLockedPagesSpecifyCache(PagesForMdl, 0, MmCached, 0LL, 0, 0x40000020u);
        }
        BaseAddress[0] = MappedSystemVa;
        if ( MappedSystemVa )
        {
          MappedSystemVa[1] = DWORD1(v7);
          *MappedSystemVa = DWORD2(v7);
          BaseAddress[1] = (char *)MappedSystemVa + 29;
          BaseAddress[0] = (char *)MappedSystemVa + 29;
          DWORD1(v7) = 0;
          DpIterateFdoContexts((__int64 (__fastcall *)(__int64 *, void *))DpiKsrSaveMemoryCallback, &v7);
          if ( __PAIR64__(DWORD1(v7), DWORD2(v7)) == *(_QWORD *)MappedSystemVa )
          {
            v10[1] = (unsigned __int64)v1;
            v10[0] = 0LL;
            v11 = 0LL;
            v10[2] = 0LL;
            updated = DpSaveMemoryForHotUpdateCB(0LL, (int *)v10);
            v0 = updated;
            if ( updated < 0 )
            {
              WdLogSingleEntry1(2LL, updated);
              WdLogGlobalForLineNumber = 1175;
            }
          }
        }
        else
        {
          v0 = -1073741670;
          WdLogSingleEntry1(2LL, -1073741670LL);
          WdLogGlobalForLineNumber = 1139;
        }
      }
      else
      {
        v0 = -1073741670;
        WdLogSingleEntry1(2LL, -1073741670LL);
        WdLogGlobalForLineNumber = 1129;
      }
    }
  }
  if ( BaseAddress[0] )
  {
    MmUnmapLockedPages(BaseAddress[0], v1);
  }
  if ( (int)v9 >= 0 )
  {
    if ( v0 >= 0 )
    {
      LOBYTE(word_14016B448) = 1;
      *((_BYTE *)DXGGLOBAL::GetGlobal() + 305653) = 1;
    }
    else
    {
      if ( v1 )
      {
        MmFreePagesFromMdl(v1);
        ExFreePoolWithTag(v1, 0);
      }
      dword_14016B45C = v0;
    }
  }
  else
  {
    dword_14016B45C = v9;
  }
  return DxgkLogInternalTriageEvent(
           0LL,
           65538LL,
           0xFFFFFFFFLL,
           L"KSR Save routine has completed with status %1",
           (int)v9,
           0LL,
           0LL,
           0LL,
           0LL);
}
