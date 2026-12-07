/*
 * XREFs of IvtInvalidateScalableModePasidCache
 * Callers:
 *     IvtInitializeIommu
 *     IvtInvalidateScalableModeContextEntry
 *     IvtSetPasidAddressSpace
 * Callees:
 *     __security_check_cookie
 *     IvtIommuSendCommand
 *     IvtIommuWaitCommand
 */

__int64 __fastcall IvtInvalidateScalableModePasidCache(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        int a4,
        int a5,
        char a6,
        char a7)
{
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // rcx
  __int128 v13; // [rsp+20h] [rbp-20h] BYREF

  v13 = 0LL;
  if ( a3 == 0x10000 )
  {
    v10 = 55LL;
    goto LABEL_5;
  }
  LOBYTE(v10) = 7;
  *(_QWORD *)&v13 = ((unsigned __int64)(unsigned __int16)a3 << 16) | 7;
  if ( a4 != -1 )
  {
    v10 = ((unsigned __int64)(unsigned __int16)a3 << 16) | ((a4 & 0xFFFFFLL) << 32) | 0x17;
LABEL_5:
    *(_QWORD *)&v13 = v10;
  }
  IvtIommuSendCommand(a1, &v13, a5);
  if ( a6 )
  {
    *((_QWORD *)&v13 + 1) = 0LL;
    *(_QWORD *)&v13 = (v10 & 0x30) != 0 && (v10 & 0x30) != 48 ? ((a4 & 0xFFFFFLL) << 32) | 0x26 : 18LL;
    IvtIommuSendCommand(a1, &v13, a5);
    if ( a7 )
    {
      if ( a4 == -1 )
      {
        v11 = ((unsigned __int64)a2 << 32) | 3;
        *((_QWORD *)&v13 + 1) = 0x7FFFFFFFFFFFF001LL;
      }
      else
      {
        *((_QWORD *)&v13 + 1) = 0x7FFFFFFFFFFFF800LL;
        v11 = ((a4 & 0xFFFFFLL) << 32) | ((unsigned __int64)a2 << 16) | 8;
      }
      *(_QWORD *)&v13 = v11;
      IvtIommuSendCommand(a1, &v13, a5);
    }
  }
  return IvtIommuWaitCommand(a1, 0, a5);
}
