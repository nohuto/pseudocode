/*
 * XREFs of IppCleanupIpsServiceChain @ 0x1400CEC04
 * Callers:
 *     IppCreateInterface @ 0x1400CD068 (IppCreateInterface.c)
 *     IppInitializeIpsServiceChain @ 0x1400CE248 (IppInitializeIpsServiceChain.c)
 *     IpFlcDeleteInterface @ 0x1400CE920 (IpFlcDeleteInterface.c)
 * Callees:
 *     IppDisableIpsServiceChain @ 0x1400CF668 (IppDisableIpsServiceChain.c)
 *     IppRemoveIpsClientFromServiceChain @ 0x140155A80 (IppRemoveIpsClientFromServiceChain.c)
 *     WPP_SF_d @ 0x1401563CC (WPP_SF_d.c)
 */

void __fastcall IppCleanupIpsServiceChain(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // rcx

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      25LL,
      &WPP_5233970d56413ab48eace6095c9c2fb5_Traceguids,
      *(unsigned int *)(a1 + 8));
  }
  v4 = *(_QWORD *)(a1 + 96);
  if ( v4 )
  {
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(a2 + 19632, 0LL);
    IppDisableIpsServiceChain(v5, v4);
    while ( *(_QWORD *)v4 != v4 )
      IppRemoveIpsClientFromServiceChain(a1, v4, 0LL);
    *(_BYTE *)(v4 + 41) = 1;
    ExReleasePushLockExclusiveEx(a2 + 19632, 0LL);
    KeLeaveCriticalRegion();
  }
}
