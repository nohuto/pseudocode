/*
 * XREFs of CcMapDataCommon
 * Callers:
 *     CcMapDataForOverwrite
 * Callees:
 *     CcGetVirtualAddress
 *     CcPinFileData
 */

char __fastcall CcMapDataCommon(
        __int64 a1,
        __int64 *a2,
        unsigned int a3,
        struct _KLOCK_ENTRIES *a4,
        _QWORD *a5,
        __int64 *a6)
{
  __int64 VirtualAddress; // rax
  char result; // al
  char v8; // [rsp+28h] [rbp-40h]
  _QWORD v9[3]; // [rsp+50h] [rbp-18h] BYREF
  __int64 *v10; // [rsp+70h] [rbp+8h] BYREF
  int v11; // [rsp+88h] [rbp+20h] BYREF

  v9[0] = 0LL;
  v10 = 0LL;
  v11 = 0;
  __incgsdword(4 * ((unsigned __int8)a4 & 1) + 35276);
  KeGetCurrentThread()[1].Timer.DueTime.HighPart = 0;
  if ( ((unsigned __int8)a4 & 1) != 0 )
  {
    VirtualAddress = CcGetVirtualAddress(
                       *(_QWORD *)(*(_QWORD *)(a1 + 40) + 8LL),
                       *a2,
                       &v10,
                       (struct _KLOCK_ENTRIES *)&v11,
                       ((unsigned __int8)a4 & 0x40) != 0,
                       0);
    *a6 = VirtualAddress;
LABEL_3:
    *a5 = v10;
    return 1;
  }
  v8 = (char)a4;
  LOBYTE(a4) = 1;
  result = CcPinFileData((PFILE_OBJECT)a1, a2, a3, a4, 0, v8, (__int64 *)&v10, a6, v9);
  if ( result )
  {
    goto LABEL_3;
  }
  __incgsdword(0x8A0Cu);
  return result;
}
