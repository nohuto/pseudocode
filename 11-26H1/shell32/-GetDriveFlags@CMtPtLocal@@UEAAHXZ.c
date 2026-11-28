/*
 * XREFs of ?GetDriveFlags@CMtPtLocal@@UEAAHXZ @ 0x1805A3DE0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMtPtLocal::GetDriveFlags(CMtPtLocal *this)
{
  unsigned int v2; // ebx
  const WCHAR *v3; // rdx
  int v4; // esi
  int v5; // eax
  unsigned int v6; // ecx
  DWORD pcbData[4]; // [rsp+40h] [rbp-E8h] BYREF
  _WORD pvData[80]; // [rsp+50h] [rbp-D8h] BYREF

  if ( (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 392LL))(this) )
  {
    if ( (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 400LL))(this) )
    {
      v2 = 128;
      v3 = L"AudioCD\\shell";
      v4 = 384;
    }
    else
    {
      v2 = 0;
      if ( !(*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 416LL))(this) )
        goto LABEL_10;
      v2 = 0x4000;
      v3 = L"DVD\\shell";
      v4 = 16640;
    }
    pcbData[0] = 160;
    pvData[0] = 0;
    if ( !SHRegGetValueW(HKEY_CLASSES_ROOT, v3, 0LL, 2, 0LL, pvData, pcbData) && pvData[0] )
      v2 = v4;
  }
  else
  {
    v2 = 1024;
  }
LABEL_10:
  v5 = (*(__int64 (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 536LL))(this);
  v6 = v2 | 0x140;
  if ( !v5 )
    return v2;
  return v6;
}
