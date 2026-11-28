/*
 * XREFs of ExpressDetermineAcsSupport @ 0x14007E5C4
 * Callers:
 *     ExpressDeviceSetAcsSupport @ 0x14007E930 (ExpressDeviceSetAcsSupport.c)
 * Callees:
 *     PciEtwLogWrite @ 0x1400088A0 (PciEtwLogWrite.c)
 *     PciEtwLogWriteEx @ 0x14001C000 (PciEtwLogWriteEx.c)
 */

__int64 __fastcall ExpressDetermineAcsSupport(int *a1)
{
  int v1; // ebx
  int v3; // ecx
  unsigned int v4; // ebp
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  __int64 v9; // r8
  const wchar_t *v10; // rcx
  int **v11; // r15
  int **v12; // r14
  int **v13; // rdi
  int *v14; // r8
  __int64 v15; // r8
  __int64 Args; // [rsp+20h] [rbp-28h]
  const wchar_t *v18; // [rsp+28h] [rbp-20h]

  v1 = *((unsigned __int16 *)a1 + 135);
  v3 = *a1;
  v4 = 1;
  if ( !v3 )
    goto LABEL_7;
  v5 = v3 - 1;
  if ( !v5 )
    goto LABEL_7;
  v6 = v5 - 3;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( !v7 )
      goto LABEL_49;
    v8 = v7 - 1;
    if ( v8 )
    {
      if ( v8 != 3 )
        return v4;
LABEL_7:
      v9 = *((_QWORD *)a1 + 1);
      if ( *(_BYTE *)(v9 + 2200) )
      {
        v4 = 3;
        PciEtwLogWrite(0, 3, (int *)v9, (unsigned __int64)L"ACS is marked as not needed for the device", 43);
      }
      if ( (v1 & 0xC) == 4 )
      {
        if ( v4 < 2 )
        {
          v10 = L"P2P Completion Redirect is required for endpoint if P2P Request Redirect is implemented";
LABEL_47:
          v14 = (int *)*((_QWORD *)a1 + 1);
          v18 = v10;
          goto LABEL_48;
        }
        return v4;
      }
LABEL_49:
      PciEtwLogWrite(0, 3, *((int **)a1 + 1), (unsigned __int64)L"ACS is supported", 17);
      PciEtwLogWrite(0, 3, *((int **)a1 + 1), (unsigned __int64)L"ACS supports enhanced features", 31);
      return 3;
    }
    if ( (v1 & 1) == 0 )
    {
      v11 = (int **)(a1 + 2);
      PciEtwLogWriteEx(
        1,
        3u,
        *((int **)a1 + 1),
        (const wchar_t *)L"ACS (capability register: 0x%x) is not supported: %ws",
        v1,
        L"Source Validation is required for downstream switch port");
LABEL_16:
      if ( (v1 & 2) != 0 )
      {
        v12 = v11;
      }
      else
      {
        LODWORD(Args) = v1;
        PciEtwLogWriteEx(
          1,
          3u,
          *v11,
          (const wchar_t *)L"ACS (capability register: 0x%x) is not supported: %ws",
          Args,
          L"Translation Blocking is required for downstream switch port");
        v12 = (int **)(a1 + 2);
      }
      if ( (v1 & 4) != 0 )
      {
        v12 = v11;
      }
      else
      {
        LODWORD(Args) = v1;
        PciEtwLogWriteEx(
          1,
          3u,
          *v11,
          (const wchar_t *)L"ACS (capability register: 0x%x) is not supported: %ws",
          Args,
          L"P2P Request Redirect is required for downstream switch port");
      }
      if ( (v1 & 8) != 0 )
      {
        v13 = v12;
      }
      else
      {
        LODWORD(Args) = v1;
        PciEtwLogWriteEx(
          1,
          3u,
          *v12,
          (const wchar_t *)L"ACS (capability register: 0x%x) is not supported: %ws",
          Args,
          L"P2P Completion Redirect is required for downstream switch port");
        v13 = (int **)(a1 + 2);
      }
      if ( (v1 & 0x10) != 0 )
      {
        v13 = v12;
      }
      else
      {
        LODWORD(Args) = v1;
        PciEtwLogWriteEx(
          1,
          3u,
          *v12,
          (const wchar_t *)L"ACS (capability register: 0x%x) is not supported: %ws",
          Args,
          L"Upstream Forwarding is required for downstream switch port");
      }
      if ( (v1 & 0x40) == 0 )
      {
        v14 = *v13;
        v18 = L"Direct Translation is required for downstream switch port";
LABEL_48:
        LODWORD(Args) = v1;
        PciEtwLogWriteEx(
          1,
          3u,
          v14,
          (const wchar_t *)L"ACS (capability register: 0x%x) is not supported: %ws",
          Args,
          v18);
        return v4;
      }
      return v4;
    }
    if ( (v1 & 0x5E) != 0x5E )
    {
      v11 = (int **)(a1 + 2);
      goto LABEL_16;
    }
LABEL_38:
    v4 = 2;
    PciEtwLogWrite(0, 3, *((int **)a1 + 1), (unsigned __int64)L"ACS is supported", 17);
    if ( (v1 & 0x80u) != 0 )
    {
      v4 = 3;
      PciEtwLogWrite(0, 3, *((int **)a1 + 1), (unsigned __int64)L"ACS supports enhanced features", 31);
    }
    return v4;
  }
  v15 = *((_QWORD *)a1 + 1);
  if ( *(_BYTE *)(v15 + 2200) )
  {
    v4 = 2;
    PciEtwLogWrite(0, 3, (int *)v15, (unsigned __int64)L"ACS is marked as not needed for the device", 43);
  }
  if ( (v1 & 1) == 0 || (v1 & 2) == 0 || (v1 & 0xC) == 4 )
  {
    if ( v4 < 2 )
    {
      if ( (v1 & 1) == 0 )
      {
        LODWORD(Args) = v1;
        PciEtwLogWriteEx(
          1,
          3u,
          *((int **)a1 + 1),
          (const wchar_t *)L"ACS (capability register: 0x%x) is not supported: %ws",
          Args,
          L"Source Validation is required for root port");
      }
      if ( (v1 & 2) == 0 )
      {
        LODWORD(Args) = v1;
        PciEtwLogWriteEx(
          1,
          3u,
          *((int **)a1 + 1),
          (const wchar_t *)L"ACS (capability register: 0x%x) is not supported: %ws",
          Args,
          L"Translation Blocking is required for root port");
      }
      if ( (v1 & 0xC) == 4 )
      {
        v10 = L"P2P Completion Redirect is required for root port if P2P Request Redirect is implemented";
        goto LABEL_47;
      }
    }
    return v4;
  }
  if ( (v1 & 0x10) != 0 )
    goto LABEL_38;
  if ( v4 < 2 )
  {
    v10 = L"Upstream Forwarding is required for root port";
    goto LABEL_47;
  }
  return v4;
}
