/*
 * XREFs of PiSwBusRelationAdd
 * Callers:
 *     PiSwIrpStartCreateWorker
 *     PiSwProcessRemove
 * Callees:
 *     ExFreePoolWithTag
 *     McTemplateK0zzz_EtwWriteTransfer
 *     McTemplateK0zzzd_EtwWriteTransfer
 *     PnpAllocatePWSTR
 *     RtlInsertElementGenericTableAvl
 */

__int64 __fastcall PiSwBusRelationAdd(wchar_t *a1, __int64 a2, __int64 a3)
{
  int v5; // eax
  __int64 v6; // rcx
  __int64 v7; // r8
  PVOID v8; // rsi
  signed int v9; // ebx
  _WORD *v10; // rax
  _QWORD *inserted; // rax
  _OWORD Buffer[2]; // [rsp+40h] [rbp-20h] BYREF
  BOOLEAN NewElement; // [rsp+A0h] [rbp+40h] BYREF
  PVOID P; // [rsp+A8h] [rbp+48h] BYREF

  P = 0LL;
  memset(Buffer, 0, sizeof(Buffer));
  NewElement = 0;
  if ( (byte_140EF466C & 0x40) != 0 )
  {
    McTemplateK0zzz_EtwWriteTransfer(
      (__int64)a1,
      (const EVENT_DESCRIPTOR *)KMPnPEvt_SwDevice_RelationAdd_Start,
      a3,
      *(const wchar_t **)(a2 + 8),
      *(const wchar_t **)(a2 + 16),
      a1);
  }
  v5 = PnpAllocatePWSTR(a1, 0xC8uLL, 0x57706E50u, &P);
  v8 = P;
  v9 = v5;
  if ( v5 >= 0 )
  {
    v9 = 0;
    Buffer[0] = 0LL;
    if ( P )
    {
      v10 = P;
      v6 = 0x7FFFLL;
      v7 = 2LL;
      do
      {
        if ( !*v10 )
        {
          break;
        }
        ++v10;
        --v6;
      }
      while ( v6 );
      v9 = v6 == 0 ? 0xC000000D : 0;
      if ( v6 )
      {
        *((_QWORD *)&Buffer[0] + 1) = P;
        LOWORD(Buffer[0]) = 2 * (0x7FFF - v6);
        WORD1(Buffer[0]) = LOWORD(Buffer[0]) + 2;
      }
    }
    if ( v9 >= 0 )
    {
      inserted = RtlInsertElementGenericTableAvl(&PiSwBusRelationsTable, Buffer, 0x20u, &NewElement);
      if ( inserted )
      {
        if ( NewElement )
        {
          v8 = 0LL;
          inserted[3] = inserted + 2;
          inserted[2] = inserted + 2;
        }
        *(_QWORD *)(a2 + 112) = inserted;
        v7 = (__int64)(inserted + 2);
        v6 = inserted[3];
        if ( *(_QWORD **)v6 != inserted + 2 )
        {
          __fastfail(3u);
        }
        *(_QWORD *)(a2 + 104) = v6;
        *(_QWORD *)(a2 + 96) = v7;
        *(_QWORD *)v6 = a2 + 96;
        inserted[3] = a2 + 96;
        _InterlockedIncrement((volatile signed __int32 *)a2);
      }
      else
      {
        v9 = -1073741670;
      }
    }
  }
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 'WpnP');
  }
  if ( (byte_140EF466C & 0x40) != 0 )
  {
    McTemplateK0zzzd_EtwWriteTransfer(
      v6,
      (const EVENT_DESCRIPTOR *)KMPnPEvt_SwDevice_RelationAdd_Stop,
      v7,
      *(const wchar_t **)(a2 + 8),
      *(const wchar_t **)(a2 + 16),
      a1,
      v9);
  }
  return (unsigned int)v9;
}
