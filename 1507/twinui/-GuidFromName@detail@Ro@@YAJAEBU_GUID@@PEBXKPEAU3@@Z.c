/*
 * XREFs of ?GuidFromName@detail@Ro@@YAJAEBU_GUID@@PEBXKPEAU3@@Z @ 0x18047BB4C
 * Callers:
 *     ?_GetMutexName@@YAJPEAG_KPEBG2@Z @ 0x18047F5FC (-_GetMutexName@@YAJPEAG_KPEBG2@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1Sha1Holder@detail@Ro@@QEAA@XZ @ 0x18047B2C4 (--1Sha1Holder@detail@Ro@@QEAA@XZ.c)
 *     ??_GSha1@detail@Ro@@QEAAPEAXI@Z @ 0x18047B5F0 (--_GSha1@detail@Ro@@QEAAPEAXI@Z.c)
 *     ?Initialize@Sha1@detail@Ro@@QEAAJXZ @ 0x18047C034 (-Initialize@Sha1@detail@Ro@@QEAAJXZ.c)
 *     _RoSha1AppendData @ 0x180480E70 (_RoSha1AppendData.c)
 */

__int64 __fastcall Ro::detail::GuidFromName(__m128i *this, const struct _GUID *a2, const void *a3, _WORD *a4)
{
  __int64 v4; // r12
  Ro::detail::Sha1 *v8; // rdi
  Ro::detail::Sha1 *v9; // rax
  unsigned int v10; // edx
  Ro::detail::Sha1 *v11; // rbx
  int appended; // esi
  __m128i v13; // xmm0
  unsigned int v14; // ecx
  NTSTATUS v15; // eax
  int v16; // ecx
  int v17; // eax
  __int16 v18; // ax
  Ro::detail::Sha1 *v20; // [rsp+20h] [rbp-38h] BYREF
  UCHAR pbOutput[16]; // [rsp+28h] [rbp-30h] BYREF

  v4 = (unsigned int)a3;
  v20 = 0LL;
  v8 = 0LL;
  v9 = (Ro::detail::Sha1 *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v9;
  if ( v9 )
  {
    *(_QWORD *)v9 = 0LL;
    *((_QWORD *)v9 + 1) = 0LL;
    *((_QWORD *)v9 + 2) = 0LL;
  }
  else
  {
    v11 = 0LL;
  }
  if ( v11 )
  {
    appended = Ro::detail::Sha1::Initialize(v11);
    if ( appended >= 0 )
    {
      v8 = v11;
      v20 = v11;
      appended = 0;
    }
    else
    {
      Ro::detail::Sha1::`scalar deleting destructor'(v11);
    }
    if ( appended >= 0 )
    {
      v13 = *this;
      v14 = _mm_cvtsi128_si32(*this);
      *(_QWORD *)&pbOutput[8] = this->m128i_i64[1];
      *(_WORD *)&pbOutput[4] = __ROL2__(v13.m128i_i16[2], 8);
      *(_WORD *)&pbOutput[6] = __ROL2__(v13.m128i_i16[3], 8);
      *(_DWORD *)pbOutput = (((v14 << 16) | v14 & 0xFF00) << 8) | ((HIWORD(v14) | v14 & 0xFF0000) >> 8);
      appended = RoSha1AppendData(v8, 16LL, pbOutput);
      if ( appended >= 0 )
      {
        appended = RoSha1AppendData(v8, v4, a2);
        if ( appended >= 0 )
        {
          v15 = BCryptFinishHash(*((BCRYPT_HASH_HANDLE *)v8 + 2), pbOutput, 0x14u, 0);
          v16 = 0;
          v17 = v15 | 0x10000000;
          if ( v17 < 0 )
            v16 = v17;
          appended = 0;
          if ( v16 < 0 )
            appended = v16;
          if ( appended >= 0 )
          {
            if ( memcpy_s(a4, 0x10uLL, pbOutput, 0x10uLL) )
            {
              appended = -2147418113;
            }
            else
            {
              v10 = ((*(_DWORD *)a4 & 0xFF00 | (*(_DWORD *)a4 << 16)) << 8) | ((HIWORD(*(_DWORD *)a4) | *(_DWORD *)a4 & 0xFF0000u) >> 8);
              a4[2] = __ROL2__(a4[2], 8);
              v18 = __ROL2__(a4[3], 8);
              *(_DWORD *)a4 = v10;
              a4[3] = v18 & 0xFFF | 0x5000;
              *((_BYTE *)a4 + 8) &= 0x3Fu;
              *((_BYTE *)a4 + 8) |= 0x80u;
              appended = 0;
            }
          }
        }
      }
    }
  }
  else
  {
    appended = -2147024882;
  }
  Ro::detail::Sha1Holder::~Sha1Holder(&v20, v10);
  return (unsigned int)appended;
}
