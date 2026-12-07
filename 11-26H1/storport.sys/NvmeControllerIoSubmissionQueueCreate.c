/*
 * XREFs of NvmeControllerIoSubmissionQueueCreate
 * Callers:
 *     NvmeControllerIoQueuesCreation
 * Callees:
 *     NvmeControllerGetExtendedCommand
 *     NvmeControllerProcessCommandSync
 *     NvmeControllerReclaimExtendedCommand
 *     NvmeControllerSetStorMQProperty
 */

__int64 __fastcall NvmeControllerIoSubmissionQueueCreate(__int64 a1, char a2)
{
  int v3; // r15d
  _IRP *ExtendedCommand; // rdi
  unsigned __int16 i; // si
  __int64 v7; // rdx
  __int64 v8; // r14
  int v9; // ecx
  __int64 v10; // rcx
  __int64 v11; // rcx
  _OWORD v13[3]; // [rsp+30h] [rbp-30h] BYREF

  v3 = 0;
  memset(v13, 0, 40);
  ExtendedCommand = (_IRP *)NvmeControllerGetExtendedCommand((_SLIST_HEADER *)a1);
  if ( ExtendedCommand )
  {
    for ( i = 1; i <= *(_WORD *)(a1 + 22); ++i )
    {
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
      v7 = *(_QWORD *)&ExtendedCommand->Type;
      *(_BYTE *)(v7 + 4096) = 1;
      v8 = 192LL * i;
      *(_QWORD *)(v7 + 4120) = *(_QWORD *)(*(_QWORD *)(a1 + 728) + v8 - 184);
      *(_WORD *)(v7 + 4136) = i;
      *(_WORD *)(v7 + 4138) = *(_WORD *)(a1 + 8) - 1;
      *(_DWORD *)(v7 + 4140) = *(_DWORD *)(v7 + 4140) & 0xFFFFFFF8 | 5;
      *(_WORD *)(v7 + 4142) = *(_WORD *)(*(_QWORD *)(a1 + 728) + v8 - 54);
      v3 = NvmeControllerProcessCommandSync((volatile signed __int32 *)a1, ExtendedCommand, a2);
      if ( v3 < 0 )
      {
        break;
      }
      if ( *(_BYTE *)(a1 + 1728) == 1 )
      {
        v9 = *(_DWORD *)(a1 + 8);
        *(_QWORD *)((char *)&v13[1] + 12) = 0LL;
        DWORD2(v13[0]) = v9;
        v10 = *(_QWORD *)(a1 + 728);
        *(_OWORD *)((char *)v13 + 12) = 0LL;
        *(_QWORD *)&v13[1] = 1LL;
        DWORD1(v13[2]) = 0;
        LODWORD(v13[0]) = 1;
        DWORD1(v13[0]) = i;
        *((_QWORD *)&v13[1] + 1) = *(_QWORD *)(v10 + v8 - 192);
        *(_QWORD *)&v13[2] = *(_QWORD *)(v10 + v8 - 184);
        NvmeControllerSetStorMQProperty(a1, 0x80000000, 40LL, 1, (__int64)v13);
        LODWORD(v13[0]) = 1;
        *(_QWORD *)((char *)&v13[1] + 12) = 0LL;
        DWORD1(v13[2]) = 0;
        *(_OWORD *)((char *)v13 + 12) = 0LL;
        *(_QWORD *)&v13[1] = 1LL;
        DWORD1(v13[0]) = i;
        DWORD2(v13[0]) = *(_DWORD *)(a1 + 8);
        *((_QWORD *)&v13[1] + 1) = *(_QWORD *)(*(_QWORD *)(a1 + 728) + v8 - 136);
        NvmeControllerSetStorMQProperty(a1, 0x80000001, 40LL, 1, (__int64)v13);
        v11 = *(_QWORD *)(a1 + 728);
        if ( *(_QWORD *)(v11 + v8 - 152) )
        {
          *(_QWORD *)((char *)&v13[1] + 12) = 0LL;
          *(_OWORD *)((char *)v13 + 12) = 0LL;
          *(_QWORD *)&v13[1] = 1LL;
          DWORD1(v13[2]) = 0;
          DWORD1(v13[0]) = i;
          DWORD2(v13[0]) = *(_DWORD *)(a1 + 8);
          LODWORD(v13[0]) = 1;
          *((_QWORD *)&v13[1] + 1) = *(_QWORD *)(v11 + v8 - 152);
          *(_QWORD *)&v13[2] = *(_QWORD *)(v11 + v8 - 144);
          NvmeControllerSetStorMQProperty(a1, 0x80000003, 40LL, 1, (__int64)v13);
        }
      }
    }
  }
  else
  {
    v3 = -1073741670;
  }
  NvmeControllerReclaimExtendedCommand((_SLIST_HEADER *)a1, (__int64)ExtendedCommand);
  return (unsigned int)v3;
}
