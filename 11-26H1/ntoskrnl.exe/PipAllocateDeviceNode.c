/*
 * XREFs of PipAllocateDeviceNode
 * Callers:
 *     IopFindLegacyDeviceNode
 *     IopInitializeDeviceInstanceKey
 *     IopInitializePlugPlayServices
 *     IoReportDetectedDevice
 *     PiInitializeDevice
 *     PipProcessEnumeratedChildDevice
 * Callees:
 *     ExAllocatePool2
 */

__int64 __fastcall PipAllocateDeviceNode(__int64 a1, __int64 a2)
{
  PVOID Pool2; // rax
  __int64 result; // rax
  _QWORD *v6; // rcx
  _QWORD *v7; // rcx
  _QWORD *v8; // rcx
  _QWORD *v9; // rcx
  _QWORD *v10; // rcx
  _QWORD *v11; // rcx
  _QWORD *v12; // rcx
  _QWORD *v13; // rcx

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x388uLL, 'donD');
  *(_QWORD *)a2 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  _InterlockedIncrement(&IopNumberDeviceNodes);
  *(_DWORD *)(*(_QWORD *)a2 + 448LL) = -1;
  *(_DWORD *)(*(_QWORD *)a2 + 452LL) = -1;
  *(_DWORD *)(*(_QWORD *)a2 + 456LL) = -1;
  *(_DWORD *)(*(_QWORD *)a2 + 460LL) = -1;
  *(_WORD *)(*(_QWORD *)a2 + 464LL) = -1;
  *(_DWORD *)(*(_QWORD *)a2 + 300LL) = 769;
  *(_QWORD *)(*(_QWORD *)a2 + 888LL) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  *(_DWORD *)(*(_QWORD *)a2 + 600LL) = 0;
  *(_DWORD *)(*(_QWORD *)a2 + 640LL) = 0;
  *(_QWORD *)(*(_QWORD *)a2 + 648LL) = 0LL;
  *(_DWORD *)(*(_QWORD *)a2 + 656LL) = 0;
  *(_DWORD *)(*(_QWORD *)a2 + 660LL) = -1;
  *(_WORD *)(*(_QWORD *)a2 + 466LL) = 0;
  v6 = (_QWORD *)(*(_QWORD *)a2 + 488LL);
  *(_QWORD *)(*(_QWORD *)a2 + 496LL) = v6;
  *v6 = v6;
  v7 = (_QWORD *)(*(_QWORD *)a2 + 504LL);
  *(_QWORD *)(*(_QWORD *)a2 + 512LL) = v7;
  *v7 = v7;
  if ( a1 )
  {
    *(_QWORD *)(*(_QWORD *)a2 + 32LL) = a1;
    *(_QWORD *)(*(_QWORD *)(a1 + 312) + 40LL) = *(_QWORD *)a2;
    *(_DWORD *)(a1 + 48) &= ~0x80u;
  }
  v8 = (_QWORD *)(*(_QWORD *)a2 + 472LL);
  *(_QWORD *)(*(_QWORD *)a2 + 480LL) = v8;
  *v8 = v8;
  v9 = (_QWORD *)(*(_QWORD *)a2 + 576LL);
  *(_QWORD *)(*(_QWORD *)a2 + 584LL) = v9;
  *v9 = v9;
  v10 = (_QWORD *)(*(_QWORD *)a2 + 608LL);
  *(_QWORD *)(*(_QWORD *)a2 + 616LL) = v10;
  *v10 = v10;
  v11 = (_QWORD *)(*(_QWORD *)a2 + 624LL);
  *(_QWORD *)(*(_QWORD *)a2 + 632LL) = v11;
  *v11 = v11;
  v12 = (_QWORD *)(*(_QWORD *)a2 + 176LL);
  *(_QWORD *)(*(_QWORD *)a2 + 184LL) = v12;
  *v12 = v12;
  v13 = (_QWORD *)(*(_QWORD *)a2 + 192LL);
  *(_QWORD *)(*(_QWORD *)a2 + 200LL) = v13;
  result = 0LL;
  *v13 = v13;
  return result;
}
