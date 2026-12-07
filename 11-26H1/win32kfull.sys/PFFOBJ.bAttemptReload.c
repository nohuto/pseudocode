/*
 * XREFs of ?bAttemptReload@PFFOBJ@@QEAAHXZ
 * Callers:
 *     ?bInit@RFONTOBJ@@QEAAHAEAVXDCOBJ@@HK@Z
 * Callees:
 *     ??$GreAcquireSemaphore@$0BB@$$V@@YAXAEAUGLOBALS@Font@Gre@@@Z
 *     ??0MALLOCOBJ@@QEAA@K@Z
 *     ??1?$AutoResource@$1?Win32FreePool@@YAXPEAX@Z@@QEAA@XZ
 *     ?bLoadFonts@PUBLIC_PFTOBJ@@QEAAHPEAGKKPEAUtagDESIGNVECTOR@@KPEAKKPEAPEAVPFF@@KHPEAU_EUDCLOAD@@HH@Z
 *     ?bUnloadWorkhorse@PFTOBJ@@QEAAHPEAVPFF@@IK@Z
 *     ?cCapString@@YAJPEAGPEBGH@Z
 *     ?pPFFGet@PUBLIC_PFTOBJ@@QEAAPEAVPFF@@PEBGKKPEAUtagDESIGNVECTOR@@KAEAIH@Z
 */

__int64 __fastcall PFFOBJ::bAttemptReload(struct PFF **this)
{
  struct PFF *v2; // rcx
  int v3; // eax
  unsigned int v4; // edi
  struct PFF *v5; // rcx
  unsigned int v6; // r14d
  int v7; // r12d
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 SessionState; // rax
  struct PFF *v11; // r9
  __int64 v12; // r15
  _QWORD v14[8]; // [rsp+70h] [rbp+17h] BYREF
  unsigned int v15; // [rsp+C0h] [rbp+67h] BYREF
  unsigned int v16; // [rsp+C8h] [rbp+6Fh] BYREF
  unsigned __int16 *v17; // [rsp+D0h] [rbp+77h] BYREF
  struct PFF *v18; // [rsp+D8h] [rbp+7Fh] BYREF

  v2 = *this;
  v3 = *((_DWORD *)v2 + 13);
  if ( (v3 & 0x1000) == 0 )
  {
    return 0LL;
  }
  v4 = 1;
  *((_DWORD *)v2 + 13) = v3 & 0xFFFFEFFF;
  v5 = *this;
  if ( *((_DWORD *)*this + 14) != 1 || (*((_DWORD *)v5 + 13) & 8) != 0 )
  {
    return 0LL;
  }
  v6 = *((_DWORD *)v5 + 8);
  MALLOCOBJ::MALLOCOBJ((MALLOCOBJ *)&v17, 2 * v6);
  if ( !v17
    || (cCapString(v17, *((WCHAR **)*this + 3), v6),
        v7 = *((_DWORD *)*this + 13) & 0x200,
        SessionState = W32GetSessionState(v9, v8),
        v11 = *this,
        v12 = *(_QWORD *)(SessionState + 96),
        v15 = 0,
        v14[0] = *(_QWORD *)(v12 + 20392),
        PUBLIC_PFTOBJ::pPFFGet(
          (PUBLIC_PFTOBJ *)v14,
          v17,
          v6,
          *((_DWORD *)v11 + 9),
          *((struct tagDESIGNVECTOR **)v11 + 5),
          *((_DWORD *)v11 + 12),
          &v15,
          0) != *this) )
  {
    AutoResource<&void Win32FreePool(void *)>::~AutoResource<&void Win32FreePool(void *)>((void **)&v17);
    return 0LL;
  }
  if ( PFTOBJ::bUnloadWorkhorse((PFTOBJ *)v14, *this, v15, 0)
    && (GreQuerySystemTime(v12 + 20408),
        v18 = 0LL,
        v16 = 0,
        (unsigned int)PUBLIC_PFTOBJ::bLoadFonts(
                        (PUBLIC_PFTOBJ *)v14,
                        v17,
                        v6,
                        1u,
                        0LL,
                        0,
                        &v16,
                        v7 != 0 ? 514 : 2,
                        &v18,
                        0,
                        0,
                        0LL,
                        1,
                        1)) )
  {
    GreQuerySystemTime(v12 + 20408);
  }
  else
  {
    v4 = 0;
  }
  GreAcquireSemaphore<17,>(v12 + 4864);
  AutoResource<&void Win32FreePool(void *)>::~AutoResource<&void Win32FreePool(void *)>((void **)&v17);
  return v4;
}
