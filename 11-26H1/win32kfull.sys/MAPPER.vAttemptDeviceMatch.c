/*
 * XREFs of ?vAttemptDeviceMatch@MAPPER@@QEAAXXZ
 * Callers:
 *     ?ppfeGetAMatch@@YAPEAVPFE@@AEAUPARAMETERS@MAPPER@@PEAUtagENUMLOGFONTEXDVW@@PEBGKPEAKPEAU_POINTL@@3@Z
 * Callees:
 *     ??0DEVICE_PFTOBJ@@QEAA@XZ
 *     ?bNearMatch@MAPPER@@QEAAHAEAVPFEOBJ@@PEAEH@Z
 *     ?ppfeFirst@ENUMFHOBJ@@QEAAPEAVPFE@@XZ
 *     ?ppfeNext@ENUMFHOBJ@@QEAAPEAVPFE@@XZ
 *     ?pPFFGet@DEVICE_PFTOBJ@@QEAAPEAVPFF@@PEAUHDEV__@@AEAI@Z
 *     ?vSetBest@MAPPER@@QEAAXPEAVPFE@@HE@Z
 *     ulCharsetToCodePage
 */

void __fastcall MAPPER::vAttemptDeviceMatch(MAPPER *this, __int64 a2)
{
  bool v2; // zf
  unsigned __int64 *v4; // rdx
  struct PFF *v5; // rax
  _QWORD *v6; // rcx
  _DWORD *v7; // rax
  _DWORD *v8; // rax
  struct PFE *i; // rax
  __int64 v10; // rdx
  struct PFE *v11; // rdi
  unsigned int v12; // eax
  _QWORD v13[2]; // [rsp+20h] [rbp-20h] BYREF
  __int128 v14; // [rsp+30h] [rbp-10h]
  unsigned __int8 v15; // [rsp+50h] [rbp+10h] BYREF
  struct PFE *v16; // [rsp+58h] [rbp+18h] BYREF

  v2 = *((_BYTE *)this + 276) == 2;
  v15 = 1;
  if ( !v2 )
  {
    DEVICE_PFTOBJ::DEVICE_PFTOBJ((DEVICE_PFTOBJ *)v13, a2);
    v4 = *(unsigned __int64 **)this;
    LODWORD(v16) = 0;
    v5 = DEVICE_PFTOBJ::pPFFGet((DEVICE_PFTOBJ *)v13, *v4, (unsigned int *)&v16);
    if ( v5 )
    {
      v6 = (_QWORD *)((char *)v5 + 120);
      if ( v5 != (struct PFF *)-120LL )
      {
        v7 = (_DWORD *)*((_QWORD *)this + 29);
        v13[0] = v6;
        v14 = 0LL;
        *v7 = 0;
        v8 = (_DWORD *)*((_QWORD *)this + 27);
        *((_QWORD *)this + 25) = 0LL;
        *((_DWORD *)this + 52) = -1;
        *v8 = 0;
        **((_DWORD **)this + 28) = 1;
        *(_DWORD *)(*((_QWORD *)this + 28) + 4LL) = 1;
        *((_DWORD *)this + 61) |= 0x80u;
        *((_DWORD *)this + 45) = 3;
        v13[1] = *v6;
        for ( i = ENUMFHOBJ::ppfeFirst((ENUMFHOBJ *)v13); ; i = ENUMFHOBJ::ppfeNext((ENUMFHOBJ *)v13) )
        {
          v11 = i;
          if ( !i )
          {
            break;
          }
          v16 = i;
          if ( (unsigned int)MAPPER::bNearMatch(this, (struct PFEOBJ *)&v16, &v15, 0) )
          {
            v12 = *((_DWORD *)this + 46);
            if ( !v12 )
            {
              if ( !_wcsicmp((const wchar_t *)(*((_QWORD *)v16 + 4) + *(int *)(*((_QWORD *)v16 + 4) + 8LL)), L"Arial") )
              {
                MAPPER::vSetBest(this, v11, 1, v15);
                return;
              }
              v12 = ++*((_DWORD *)this + 46);
            }
            if ( v12 < *((_DWORD *)this + 45) )
            {
              MAPPER::vSetBest(this, v11, 1, v15);
              *((_DWORD *)this + 45) = *((_DWORD *)this + 46);
            }
          }
        }
        if ( *((_QWORD *)this + 25) )
        {
          **((_DWORD **)this + 29) |= (unsigned int)ulCharsetToCodePage(
                                                      *(unsigned __int8 *)(*((_QWORD *)this + 29) + 3LL),
                                                      v10) << 8;
        }
      }
    }
  }
}
