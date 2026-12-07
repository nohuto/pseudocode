/*
 * XREFs of DxgkOutputDuplPresent
 * Callers:
 *     <none>
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?TranslateAndCopyDWMMoveRegionToDDAMoveRegions@@YAXKPEBU_D3DKMT_MOVE_RECT@@PEAU1@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memset
 *     OutputDuplPresent
 *     RtlCopyFromUser
 */

__int64 __fastcall DxgkOutputDuplPresent(volatile void *Source)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  struct DXGPROCESS *Current; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r13
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // r15
  unsigned int v11; // eax
  char *v12; // rax
  volatile void *v13; // rdi
  struct _D3DKMT_MOVE_RECT *v14; // rsi
  unsigned int v15; // esi
  __int64 CurrentProcess; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  volatile void *Destination[40]; // [rsp+60h] [rbp-188h] BYREF

  memset(Destination, 0, 0x138uLL);
  Current = DXGPROCESS::GetCurrent(v3, v2);
  v7 = (__int64)Current;
  if ( Current )
  {
    if ( (*((_DWORD *)Current + 102) & 4) != 0 )
    {
      RtlCopyFromUser(Destination, Source, 0x138uLL);
      v8 = 16LL * LODWORD(Destination[34]);
      if ( v8 > 0xFFFFFFFF )
      {
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 11894;
        return 3221225621LL;
      }
      v9 = 24LL * LODWORD(Destination[36]);
      if ( v9 > 0xFFFFFFFF )
      {
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 11901;
        return 3221225621LL;
      }
      v11 = v9 + v8;
      if ( (int)v9 + (int)v8 < (unsigned int)v9 )
      {
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 11908;
        return 3221225621LL;
      }
      if ( v11 )
      {
        v12 = (char *)operator new[](v11, 0x4B677844u, POOL_FLAG_PAGED);
        v13 = v12;
        if ( !v12 )
        {
          WdLogSingleEntry0(6LL);
          WdLogGlobalForLineNumber = 11919;
          DxgkLogInternalTriageEvent(
            0LL,
            262145LL,
            0xFFFFFFFFLL,
            L"Failed to alloc buffer for kernel copy of meta data.",
            11919LL,
            0LL,
            0LL,
            0LL,
            0LL);
          return 3221225495LL;
        }
        v14 = (struct _D3DKMT_MOVE_RECT *)&v12[16 * LODWORD(Destination[34])];
        if ( LODWORD(Destination[34]) )
        {
          RtlCopyFromUser(v12, Destination[35], (unsigned int)v8);
          Destination[35] = v13;
        }
        else
        {
          Destination[35] = 0LL;
        }
        if ( LODWORD(Destination[36]) )
        {
          ProbeForRead(Destination[37], (unsigned int)v9, 1u);
          TranslateAndCopyDWMMoveRegionToDDAMoveRegions(
            (int)Destination[36],
            (const struct _D3DKMT_MOVE_RECT *)Destination[37],
            v14);
          Destination[37] = v14;
        }
        else
        {
          Destination[37] = 0LL;
        }
      }
      else
      {
        v13 = 0LL;
        Destination[35] = 0LL;
        Destination[37] = 0LL;
      }
      v15 = OutputDuplPresent((__int64)Destination, v7);
      if ( v13 )
      {
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete((void *)v13);
      }
      return v15;
    }
    else
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 11875;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Function can only be called from DWM process",
        11875LL,
        0LL,
        0LL,
        0LL,
        0LL);
      return -1073741811LL;
    }
  }
  else
  {
    CurrentProcess = PsGetCurrentProcess(v6, v5);
    WdLogSingleEntry2(2LL, -1073741811LL, CurrentProcess);
    WdLogGlobalForLineNumber = 11868;
    v19 = PsGetCurrentProcess(v18, v17);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Presenting from unexpected process 0x%I64x 0x%I64x",
      -1073741811LL,
      v19,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
}
