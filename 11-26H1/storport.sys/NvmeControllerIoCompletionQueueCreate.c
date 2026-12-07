/*
 * XREFs of NvmeControllerIoCompletionQueueCreate
 * Callers:
 *     NvmeControllerIoQueuesCreation
 * Callees:
 *     NvmeControllerGetExtendedCommand
 *     NvmeControllerProcessCommandSync
 *     NvmeControllerReclaimExtendedCommand
 *     NvmeControllerSetStorMQProperty
 */

__int64 __fastcall NvmeControllerIoCompletionQueueCreate(__int64 a1, char a2)
{
  _IRP *ExtendedCommand; // rsi
  int v5; // r14d
  unsigned __int16 i; // di
  __int64 v7; // r8
  unsigned __int64 v8; // r10
  __int64 v9; // rdx
  __int64 v10; // r9
  int v11; // ecx
  int v12; // eax
  unsigned int v13; // ecx
  unsigned int v14; // eax
  __int64 v15; // rcx
  unsigned __int64 v16; // rdx
  __int128 v18; // [rsp+30h] [rbp-30h] BYREF
  __int128 v19; // [rsp+40h] [rbp-20h]
  __int64 v20; // [rsp+50h] [rbp-10h]

  v18 = 0LL;
  v20 = 0LL;
  v19 = 0LL;
  ExtendedCommand = (_IRP *)NvmeControllerGetExtendedCommand((_SLIST_HEADER *)a1);
  if ( ExtendedCommand )
  {
    for ( i = 1; i <= *(_WORD *)(a1 + 26); ++i )
    {
      v7 = *(_QWORD *)(a1 + 864);
      v8 = (unsigned __int64)i << 7;
      *(_DWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4256LL) |= 1u;
      *(_DWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4256LL) |= 0x20u;
      *(_DWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4256LL) &= ~2u;
      *(_DWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4256LL) ^= ((unsigned __int8)*(_DWORD *)(*(_QWORD *)&ExtendedCommand->Type
                                                                                             + 4256LL) ^ (unsigned __int8)(a2 << 6)) & 0x40;
      *(_WORD *)(*(_QWORD *)&ExtendedCommand->Type + 4252LL) = 0;
      *(_QWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4184LL) = 0LL;
      *(_QWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4192LL) = NvmeControllerCommandCompletion;
      *(_QWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4200LL) = ExtendedCommand;
      *(_QWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4160LL) = 0LL;
      *(_QWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4168LL) = 0LL;
      *(_DWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4248LL) = 0;
      v9 = *(_QWORD *)(a1 + 864);
      LOBYTE(v7) = *(_BYTE *)(v7 + v8 - 48);
      v10 = *(_QWORD *)&ExtendedCommand->Type;
      v11 = *(_DWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4140LL) | 1;
      *(_BYTE *)(v10 + 4096) = 5;
      *(_QWORD *)(v10 + 4120) = *(_QWORD *)(v9 + v8 - 120);
      *(_WORD *)(v10 + 4136) = i;
      *(_WORD *)(v10 + 4138) = *(_WORD *)(a1 + 8) - 1;
      v12 = v11 | 2;
      v13 = v11 & 0xFFFFFFFD;
      if ( (_BYTE)v7 != 1 )
      {
        v13 = v12;
      }
      *(_DWORD *)(v10 + 4140) = v13;
      *(_WORD *)(v10 + 4142) = *(_WORD *)(v9 + v8 - 104);
      v5 = NvmeControllerProcessCommandSync((volatile signed __int32 *)a1, ExtendedCommand, a2);
      if ( v5 < 0 )
      {
        goto LABEL_12;
      }
      if ( *(_BYTE *)(a1 + 1728) == 1 )
      {
        v14 = *(_DWORD *)(a1 + 8);
        *(_QWORD *)&v19 = 0LL;
        *((_QWORD *)&v18 + 1) = v14;
        DWORD1(v18) = i;
        v15 = *(_QWORD *)(a1 + 864);
        v16 = (unsigned __int64)i << 7;
        LODWORD(v18) = 1;
        *((_QWORD *)&v19 + 1) = *(_QWORD *)(v16 + v15 - 128);
        v20 = *(_QWORD *)(v16 + v15 - 120);
        NvmeControllerSetStorMQProperty(a1, 0x80000000, 40LL, 1, (__int64)&v18);
      }
    }
    v5 = 0;
  }
  else
  {
    v5 = -1073741670;
  }
LABEL_12:
  NvmeControllerReclaimExtendedCommand((_SLIST_HEADER *)a1, (__int64)ExtendedCommand);
  return (unsigned int)v5;
}
