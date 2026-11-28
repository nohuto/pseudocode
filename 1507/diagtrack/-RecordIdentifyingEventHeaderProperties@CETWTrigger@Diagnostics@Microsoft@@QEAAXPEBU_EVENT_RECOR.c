/*
 * XREFs of ?RecordIdentifyingEventHeaderProperties@CETWTrigger@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@@Z @ 0x18008F280
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180089FA8 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180007924 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@AEBV-$basic_string@GU-$char_t.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z @ 0x180007A14 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001DA5C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CETWTrigger::RecordIdentifyingEventHeaderProperties(
        Microsoft::Diagnostics::CETWTrigger *this,
        const struct _EVENT_RECORD *a2,
        const struct Performance::TdhTools::CEventInformation *a3)
{
  unsigned int v6; // edx
  char v7; // r8
  char v8; // al
  char *v9; // rdx
  unsigned __int64 v10; // r8
  char *v11; // rbx
  __int64 v12; // rax
  char *v13; // rbx
  __int64 v14; // rax
  unsigned __int16 i; // r14
  __int64 v16; // rax
  const char *v17; // rbx
  __int64 v18; // rax
  const char *v19; // rsi
  size_t j; // rcx
  unsigned __int16 v21; // dx
  __int16 v22; // dx
  _OWORD *v23; // rcx
  __int64 v24; // [rsp+28h] [rbp-48h] BYREF
  void *Src[3]; // [rsp+30h] [rbp-40h] BYREF
  unsigned __int64 v26; // [rsp+48h] [rbp-28h]
  int v27; // [rsp+50h] [rbp-20h]
  __int16 v28; // [rsp+54h] [rbp-1Ch]
  __int64 v29; // [rsp+58h] [rbp-18h]

  *((_DWORD *)this + 64) = *((unsigned __int16 *)a2 + 20);
  *((_DWORD *)this + 65) = *((unsigned __int8 *)a2 + 42);
  *((_OWORD *)this + 15) = *(_OWORD *)((char *)a2 + 24);
  *((_QWORD *)this + 33) = *((_QWORD *)a2 + 6);
  v6 = *((_DWORD *)a3 + 19);
  if ( (v6 & 0x1000000) != 0 )
  {
    *((_BYTE *)this + 208) = 0;
  }
  else if ( (v6 & 0x800000) != 0 )
  {
    *((_BYTE *)this + 208) = 1;
  }
  if ( (v6 & 0x400000) != 0 )
  {
    *((_BYTE *)this + 209) = 0;
  }
  else if ( (v6 & 0x200000) != 0 )
  {
    *((_BYTE *)this + 209) = 1;
  }
  *((_BYTE *)this + 192) ^= (*((_BYTE *)this + 192) ^ (2 * (v6 >> 27))) & 2;
  v7 = *((_BYTE *)this + 192) & 0xF3 | (4 * (((v6 & 0x2000000) != 0) | (2 * ((v6 & 0x4000000) != 0))));
  *((_BYTE *)this + 192) = v7;
  *((_BYTE *)this + 360) = (v6 & 0x100000) != 0;
  if ( (*((_QWORD *)this + 33) & 0x800000000000LL) == 0 || (v8 = 1, (v6 & 0x80000) == 0) )
    v8 = 0;
  *((_BYTE *)this + 192) = v7 ^ (v7 ^ (v8 << 6)) & 0x40;
  if ( *((_BYTE *)this + 273) == 1 )
  {
    v24 = 128LL;
    v26 = 7LL;
    Src[2] = 0LL;
    LOWORD(Src[0]) = 0;
    std::wstring::assign(Src, (char *)&psz, 0LL);
    v27 = 0;
    v28 = 32;
    v29 = 0LL;
    v9 = *(char **)a3;
    if ( *(_QWORD *)a3 )
    {
      if ( *(_WORD *)v9 )
      {
        v10 = -1LL;
        do
          ++v10;
        while ( *(_WORD *)&v9[2 * v10] );
      }
      else
      {
        v10 = 0LL;
      }
      std::wstring::assign((void **)this + 35, v9, v10);
      Microsoft::Diagnostics::CWideStringStream::AppendString((__int64)&v24, (_QWORD *)this + 35);
    }
    v11 = (char *)*((_QWORD *)a3 + 1);
    if ( v11 )
    {
      v12 = Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v24, (char *)L".");
      Microsoft::Diagnostics::CWideStringStream::operator<<(v12, v11);
    }
    v13 = (char *)*((_QWORD *)a3 + 2);
    if ( v13 )
    {
      v14 = Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v24, (char *)L"_");
      Microsoft::Diagnostics::CWideStringStream::operator<<(v14, v13);
    }
    std::wstring::operator=((void **)this + 20, Src);
    if ( v26 >= 8 )
      operator delete(Src[0]);
  }
  for ( i = 0; i < *((_WORD *)a2 + 42); ++i )
  {
    v16 = *((_QWORD *)a2 + 11) + 16LL * i;
    if ( *(_WORD *)(v16 + 2) == 12 )
    {
      v17 = *(const char **)(v16 + 8);
      v18 = *(unsigned __int16 *)v17;
      v19 = &v17[v18];
      if ( (unsigned __int16)v18 >= 3u )
      {
        for ( j = (size_t)&v17[strnlen(v17 + 2, (unsigned int)(unsigned __int16)v18 - 3) + 3];
              j < (unsigned __int64)v19;
              j += v21 )
        {
          v21 = *(_WORD *)j;
          if ( *(_WORD *)j < 3u )
            break;
          if ( *(_BYTE *)(j + 2) == 1 && j + v21 <= (unsigned __int64)v19 )
          {
            v22 = v21 - 3;
            v23 = (_OWORD *)(j + 3);
            if ( v23 )
            {
              if ( v22 == 16 )
                *(_OWORD *)((char *)this + 344) = *v23;
            }
            break;
          }
        }
      }
    }
  }
}
