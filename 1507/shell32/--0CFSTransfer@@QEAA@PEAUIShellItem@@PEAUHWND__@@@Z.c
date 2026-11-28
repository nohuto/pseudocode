/*
 * XREFs of ??0CFSTransfer@@QEAA@PEAUIShellItem@@PEAUHWND__@@@Z @ 0x1804111C8
 * Callers:
 *     ?s_CreateInstance@CFSTransfer@@SAJPEAUIShellItem@@PEAUHWND__@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18041B004 (-s_CreateInstance@CFSTransfer@@SAJPEAUIShellItem@@PEAUHWND__@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_GetUrlPolicyInformation@CFSTransfer@@AEAAXXZ @ 0x18041797C (-_GetUrlPolicyInformation@CFSTransfer@@AEAAXXZ.c)
 *     ?_InitializeZoneIdentifierInterfaces@CFSTransfer@@AEAAXXZ @ 0x1804187F0 (-_InitializeZoneIdentifierInterfaces@CFSTransfer@@AEAAXXZ.c)
 *     ?_ShouldAddMotWTag@CFSTransfer@@AEAA_NK@Z @ 0x18041AA90 (-_ShouldAddMotWTag@CFSTransfer@@AEAA_NK@Z.c)
 */

CFSTransfer *__fastcall CFSTransfer::CFSTransfer(CFSTransfer *this, IUnknown *a2, HWND a3)
{
  char v3; // di

  *(_QWORD *)this = &CFSTransfer::`vftable'{for `ITransferDestination'};
  v3 = 1;
  *((_DWORD *)this + 14) = 1;
  *((_QWORD *)this + 1) = &CFSTransfer::`vftable'{for `ITransferSource2'};
  *((_QWORD *)this + 2) = &CFSTransfer::`vftable'{for `ITransferAdviseSink'};
  *((_QWORD *)this + 3) = &CFSTransfer::`vftable'{for `ITransferHelper'};
  *((_QWORD *)this + 4) = &CFSTransfer::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 5) = &CFSTransfer::`vftable'{for `IFileOperationContextConsumer'};
  *((_QWORD *)this + 6) = &CFSTransfer::`vftable'{for `ISetFileChangeSourceInfo'};
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_DWORD *)this + 22) = 0;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_DWORD *)this + 30) = 0;
  *((_DWORD *)this + 31) = 2;
  *((_WORD *)this + 64) = 0;
  *((_DWORD *)this + 33) = 1;
  *((_DWORD *)this + 34) = 1;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  *((_DWORD *)this + 200) = -1;
  *((_DWORD *)this + 44) = 0;
  *((_DWORD *)this + 54) = 128;
  *((_BYTE *)this + 232) = 0;
  *((_DWORD *)this + 202) = 0;
  *((_QWORD *)this + 105) = a3;
  *((_DWORD *)this + 212) = 0;
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 102) = 0LL;
  *((_QWORD *)this + 103) = 0LL;
  *((_QWORD *)this + 104) = 0LL;
  IUnknown_Set((IUnknown **)this + 23, a2);
  if ( !(unsigned int)SHWindowsPolicy(&POLID_DisableMotWOnInsecurePathCopy) )
  {
    CFSTransfer::_GetUrlPolicyInformation(this);
    CFSTransfer::_InitializeZoneIdentifierInterfaces(this);
    if ( !*((_QWORD *)this + 19)
      || !*((_QWORD *)this + 18)
      || !CFSTransfer::_ShouldAddMotWTag(this, 3u) && !CFSTransfer::_ShouldAddMotWTag(this, 4u) )
    {
      v3 = 0;
    }
    *((_BYTE *)this + 129) = v3;
  }
  return this;
}
