/*
 * XREFs of PopCheckThermalPolicy
 * Callers:
 *     PopThermalWorker
 * Callees:
 *     IoGetDeviceAttachmentBaseRefWithTag
 *     ObfDereferenceObjectWithTag
 *     PopPrintEx
 */

char __fastcall PopCheckThermalPolicy(__int64 a1, __int64 a2, char *a3, int *a4)
{
  _QWORD *DeviceAttachmentBaseRefWithTag; // rax
  void *v9; // rdi
  __int64 v10; // rax
  const wchar_t *v11; // r8
  unsigned int v12; // eax
  char v13; // al
  unsigned int v14; // eax
  bool v15; // al
  unsigned int v16; // eax
  unsigned int v17; // eax
  __int64 v18; // rcx
  unsigned int v19; // r10d
  unsigned int v20; // edx
  int v21; // r8d
  unsigned int v22; // r9d
  int v23; // edx
  int v24; // eax
  int v25; // edx
  int v26; // ecx
  int v27; // ecx
  bool v28; // cf
  char result; // al
  unsigned int v30; // ecx
  char v31; // cl
  int v32; // eax

  DeviceAttachmentBaseRefWithTag = IoGetDeviceAttachmentBaseRefWithTag(*(_QWORD **)(a1 + 48), 'mToP');
  v9 = DeviceAttachmentBaseRefWithTag;
  if ( DeviceAttachmentBaseRefWithTag && (v10 = *(_QWORD *)(DeviceAttachmentBaseRefWithTag[39] + 40LL)) != 0 )
  {
    v11 = *(const wchar_t **)(v10 + 136);
  }
  else
  {
    v11 = &word_140B9AE10;
  }
  v12 = *(_DWORD *)(a1 + 140);
  *(_QWORD *)(a1 + 232) = 1000000LL * *(unsigned int *)(a1 + 200);
  if ( v12 && (v30 = *(_DWORD *)(a1 + 128), v30 >= v12) )
  {
    PopPrintEx(
      0,
      "Thermal Zone %S (%p): Above critical temperature (_TMP %d, _CRT %d). Shutdown initiated\n",
      v11,
      (const void *)a1,
      v30,
      v12);
    v13 = 1;
  }
  else
  {
    v13 = 0;
  }
  *(_BYTE *)(a1 + 210) = v13;
  v14 = *(_DWORD *)(a1 + 188);
  v15 = v14 && *(_DWORD *)(a1 + 128) >= v14;
  *(_BYTE *)(a1 + 209) = v15;
  v16 = *(_DWORD *)(a1 + 136);
  if ( v16 )
  {
    v31 = *(_BYTE *)(a1 + 211);
    if ( *(_DWORD *)(a1 + 128) < v16 )
    {
      if ( v31 )
      {
        *(_BYTE *)(a1 + 211) = 0;
      }
    }
    else if ( !v31 )
    {
      *(_BYTE *)(a1 + 211) = 1;
    }
  }
  v17 = *(unsigned __int8 *)(a1 + 144);
  v18 = 0LL;
  if ( (_BYTE)v17 )
  {
    do
    {
      if ( *(_DWORD *)(a1 + 128) >= *(_DWORD *)(a1 + 4 * v18 + 148) )
      {
        break;
      }
      v18 = (unsigned int)(v18 + 1);
    }
    while ( (unsigned int)v18 < v17 );
  }
  *(_DWORD *)(a1 + 220) = v18;
  if ( a2 - *(_QWORD *)(a1 + 96) < (unsigned __int64)*(unsigned int *)(a1 + 104) )
  {
    result = *(_BYTE *)(a1 + 65) & 1;
    *a4 = 0;
  }
  else
  {
    v19 = *(_DWORD *)(a1 + 128);
    v20 = *(_DWORD *)(a1 + 132);
    if ( *(_DWORD *)(a1 + 80) == 100 && (!v20 || v19 < v20) )
    {
      *a4 = 0;
      result = 0;
      *(_DWORD *)(a1 + 212) = 0;
    }
    else
    {
      if ( (*(_BYTE *)(a1 + 65) & 1) == 0 )
      {
        v32 = 10000 * *(_DWORD *)(a1 + 124);
        *(_DWORD *)(a1 + 108) = v20;
        *(_DWORD *)(a1 + 104) = v32;
      }
      v21 = *(_DWORD *)(a1 + 76);
      v22 = v19 - *(_DWORD *)(a1 + 108);
      v23 = *(_DWORD *)(a1 + 120) * (v19 - v20) + *(_DWORD *)(a1 + 116) * v22;
      *a4 = v23;
      if ( !v22 || ((v22 ^ v23) & 0x80000000) == 0 )
      {
        v21 -= v23;
      }
      if ( v21 > 1000 )
      {
        v21 = 1000;
      }
      v24 = *(_DWORD *)(a1 + 192);
      v25 = 0;
      if ( v21 >= 0 )
      {
        v25 = v21;
      }
      v26 = 10 * v24;
      if ( v25 >= 10 * v24 )
      {
        v26 = v25;
      }
      *(_DWORD *)(a1 + 76) = v26;
      v27 = v26 + 5;
      v28 = (unsigned int)(v27 / 10) < *(_DWORD *)(a1 + 196);
      *(_DWORD *)(a1 + 216) = v27 / 10;
      *(_BYTE *)(a1 + 224) = v28;
      result = 1;
      *(_DWORD *)(a1 + 108) = v19;
      *(_QWORD *)(a1 + 96) = a2;
      *(_DWORD *)(a1 + 212) = 1;
    }
  }
  *a3 = result;
  if ( v9 )
  {
    return ObfDereferenceObjectWithTag(v9, 'mToP');
  }
  return result;
}
