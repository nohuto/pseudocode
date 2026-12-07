/*
 * XREFs of RtlWow64GetThreadSelectorEntry
 * Callers:
 *     <none>
 * Callees:
 *     ZwQueryInformationThread
 */

__int64 __fastcall RtlWow64GetThreadSelectorEntry(void *a1, __int64 a2, int a3, _DWORD *a4)
{
  NTSTATUS InformationThread; // r8d
  unsigned int v8; // eax
  int v9; // edx
  unsigned int v10; // ecx
  unsigned int v11; // ecx
  int v12; // eax
  int v13; // ecx
  unsigned int v14; // ecx
  unsigned int v15; // ecx
  _OWORD ThreadInformation[3]; // [rsp+40h] [rbp-38h] BYREF

  memset(ThreadInformation, 0, 44);
  if ( a3 != 12 )
  {
    return 3221225476LL;
  }
  InformationThread = 0;
  v8 = *(_DWORD *)a2 & 0xFFFFFFFC;
  if ( v8 )
  {
    if ( v8 == 32 )
    {
      *(_BYTE *)(a2 + 11) = 0;
      *(_BYTE *)(a2 + 8) = 0;
      v14 = *(_DWORD *)(a2 + 8) & 0xFFFFFBFF;
      *(_DWORD *)(a2 + 8) = *(_DWORD *)(a2 + 8) & 0xFFFFE0FF | 0x1B00;
      *(_DWORD *)(a2 + 8) = v14 | 0x7B00;
      v12 = v14 | 0xFB00;
      v13 = v14 | 0xFFB00;
    }
    else
    {
      if ( v8 != 40 )
      {
        if ( v8 == 80 )
        {
          InformationThread = ZwQueryInformationThread(a1, ThreadBasicInformation, ThreadInformation, 0x30u, 0LL);
          if ( InformationThread >= 0 )
          {
            v9 = DWORD2(ThreadInformation[0]) + 0x2000;
            *(_WORD *)(a2 + 4) = 4095;
            *(_WORD *)(a2 + 6) = v9;
            *(_BYTE *)(a2 + 11) = HIBYTE(v9);
            *(_BYTE *)(a2 + 8) = BYTE2(v9);
            v10 = *(_DWORD *)(a2 + 8) & 0xFFFFF3FF;
            *(_DWORD *)(a2 + 8) = *(_DWORD *)(a2 + 8) & 0xFFFFE0FF | 0x1300;
            *(_DWORD *)(a2 + 8) = v10 | 0x7300;
            v10 |= 0xF300u;
            *(_DWORD *)(a2 + 8) = v10;
            *(_DWORD *)(a2 + 8) = v10 & 0xFFF0FFFF;
            *(_DWORD *)(a2 + 8) = v10 & 0xFFE0FFFF;
            v10 &= 0xFFC0FFFF;
            *(_DWORD *)(a2 + 8) = v10;
            v10 |= 0x400000u;
            *(_DWORD *)(a2 + 8) = v10;
            *(_DWORD *)(a2 + 8) = v10 & 0xFF7FFFFF;
          }
        }
        else
        {
          InformationThread = STATUS_UNSUCCESSFUL;
        }
        goto LABEL_14;
      }
      *(_BYTE *)(a2 + 11) = 0;
      *(_BYTE *)(a2 + 8) = 0;
      v11 = *(_DWORD *)(a2 + 8) & 0xFFFFF3FF;
      *(_DWORD *)(a2 + 8) = *(_DWORD *)(a2 + 8) & 0xFFFFE0FF | 0x1300;
      *(_DWORD *)(a2 + 8) = v11 | 0x7300;
      v12 = v11 | 0xF300;
      v13 = v11 | 0xFF300;
    }
    *(_DWORD *)(a2 + 8) = v12;
    *(_DWORD *)(a2 + 4) = 0xFFFF;
    *(_DWORD *)(a2 + 8) = v13;
    *(_DWORD *)(a2 + 8) = v13 & 0xFFEFFFFF;
    v15 = v13 & 0xFFCFFFFF;
    *(_DWORD *)(a2 + 8) = v15;
    *(_DWORD *)(a2 + 8) = v15 | 0x400000;
    *(_DWORD *)(a2 + 8) = v15 | 0xC00000;
  }
  else
  {
    *(_QWORD *)(a2 + 4) = 0LL;
  }
LABEL_14:
  if ( InformationThread >= 0 )
  {
    if ( a4 )
    {
      *a4 = 8;
    }
  }
  return (unsigned int)InformationThread;
}
