/*
 * XREFs of ?LogExchange@CTpLogger@@QEAAJPEBG00KKJKPEAXKPEAVCByteStream@@KJKKJK1KK@Z @ 0x1800C9624
 * Callers:
 *     ?DoExchange@CTpTransport@@SAJPEAVCTpRequestMessage@@PEAVCByteStream@@PEAVCTpResponseMessage@@PEBQ6AJPEBGPEAPEAVITpCommand@@@ZPEAVITpCallbacks@@K3PEAX7PEAVCTpLogger@@3PEAUISequentialStream@@3@Z @ 0x1800CD280 (-DoExchange@CTpTransport@@SAJPEAVCTpRequestMessage@@PEAVCByteStream@@PEAVCTpResponseMessage@@PEB.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

__int64 __fastcall CTpLogger::LogExchange(
        CTpLogger *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        unsigned int a6,
        int a7,
        unsigned int a8,
        void *Buffer,
        size_t ElementSize,
        struct CByteStream *a11,
        unsigned int a12,
        int a13,
        unsigned int a14,
        unsigned int a15,
        int a16,
        unsigned int a17,
        void *a18,
        size_t a19,
        unsigned int a20)
{
  unsigned int v20; // ebx
  FILE *v23; // r9
  int v24; // r14d
  FILE *v25; // rcx
  const wchar_t *v26; // r8
  FILE *v27; // rcx
  int v28; // eax
  int v29; // ecx
  int v30; // edx
  int v31; // r12d
  int v32; // r14d
  int v33; // r11d
  int v34; // r10d
  int v35; // r9d
  int v36; // r8d
  int v37; // eax
  int v38; // eax
  int v39; // r13d
  int v40; // r12d
  int v41; // eax
  int v42; // [rsp+C0h] [rbp-80h]
  int v43; // [rsp+C4h] [rbp-7Ch]
  int v44; // [rsp+C4h] [rbp-7Ch]
  unsigned int v45; // [rsp+C8h] [rbp-78h]
  int v46; // [rsp+C8h] [rbp-78h]
  int v48; // [rsp+D0h] [rbp-70h]
  _RTL_CRITICAL_SECTION *lpCriticalSection; // [rsp+E0h] [rbp-60h]
  int v51; // [rsp+F0h] [rbp-50h] BYREF
  __int64 v52; // [rsp+F4h] [rbp-4Ch]
  __int64 v53; // [rsp+FCh] [rbp-44h]
  __int64 v54; // [rsp+104h] [rbp-3Ch]
  __int64 v55; // [rsp+10Ch] [rbp-34h]
  __int64 v56; // [rsp+114h] [rbp-2Ch]
  __int64 v57; // [rsp+11Ch] [rbp-24h]
  __int64 v58; // [rsp+124h] [rbp-1Ch]
  __int64 v59; // [rsp+12Ch] [rbp-14h]
  __int64 v60; // [rsp+134h] [rbp-Ch]
  int v61; // [rsp+13Ch] [rbp-4h]

  v20 = 0;
  v43 = -1;
  if ( !*((_DWORD *)this + 25) )
    return 1LL;
  lpCriticalSection = (_RTL_CRITICAL_SECTION *)((char *)this + 8);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  v23 = (FILE *)*((_QWORD *)this + 10);
  v45 = *((_DWORD *)this + 22);
  *((_DWORD *)this + 22) = v45 + 1;
  if ( !v23 )
    goto LABEL_10;
  if ( Buffer )
  {
    v43 = *((_DWORD *)this + 23);
    if ( (unsigned int)fwrite(Buffer, (unsigned int)ElementSize, 1uLL, v23) != 1 )
      goto LABEL_40;
    *((_DWORD *)this + 23) += ElementSize;
  }
  if ( !a18 )
  {
LABEL_10:
    v24 = -1;
LABEL_11:
    v25 = (FILE *)*((_QWORD *)this + 9);
    if ( !v25 )
      goto LABEL_39;
    if ( fwprintf(v25, L"exchange %u {\n", v45) >= 0 )
    {
      v26 = L"none";
      if ( *((_QWORD *)this + 7) )
        v26 = (const wchar_t *)*((_QWORD *)this + 7);
      if ( fwprintf(
             *((FILE *const *)this + 9),
             L"\tsession-name: %s\n"
              "\tserver-name: %s\n"
              "\trequest-url: %s\n"
              "\texchange-name: %s\n"
              "\tconnect-time: %u\n"
              "\tproxy-resolution-time: %u\n"
              "\txml-write-rc: %08X\n"
              "\txml-write-time: %u\n"
              "\tsend-xml-size: %u\n"
              "\tsend-xml-log-offset: %08X\n"
              "\tsend-bin-size: %u\n"
              "\tsend-bin-log-offset: %08X\n"
              "\tsend-time: %u\n"
              "\txml-parse-rc: %08X\n"
              "\txml-parse-time: %u\n"
              "\tmsft-root-check-time: %u\n"
              "\tnet-result-rc: %08X\n"
              "\treceive-http-code: %u\n"
              "\treceive-size: %u\n"
              "\treceive-time: %u\n"
              "\treceive-log-offset: %08X\n",
             v26,
             a2,
             a3,
             L"qryrequest",
             a5,
             a6,
             a7,
             a8,
             ElementSize,
             v43,
             0,
             -1,
             a12,
             a13,
             a14,
             a15,
             a16,
             a17,
             a19,
             a20,
             v24) >= 0
        && fwprintf(*((FILE *const *)this + 9), L"}\n") >= 0 )
      {
LABEL_39:
        v27 = (FILE *)*((_QWORD *)this + 8);
        if ( !v27 )
          goto LABEL_41;
        if ( !fseek(v27, 0, 0) )
        {
          v28 = fread(&v51, 0x50uLL, 1uLL, *((FILE **)this + 8));
          if ( v28 )
          {
            v36 = v61;
            v35 = v60;
            v34 = HIDWORD(v59);
            v33 = v59;
            v32 = HIDWORD(v58);
            v31 = v57;
            v30 = v53;
            v46 = HIDWORD(v57);
            v48 = v55;
            v42 = HIDWORD(v54);
            v44 = HIDWORD(v52);
            v29 = v51;
          }
          else
          {
            v29 = 3;
            v52 = 0LL;
            v51 = 3;
            v30 = 0;
            v44 = 0;
            v31 = 0;
            v53 = 0LL;
            v32 = 0;
            v54 = 0LL;
            v33 = 0;
            v42 = 0;
            v34 = 0;
            v48 = 0;
            v35 = 0;
            v55 = 0LL;
            v36 = 0;
            v56 = 0LL;
            v28 = 1;
            v57 = 0LL;
            v46 = 0;
            v58 = 0LL;
            v59 = 0LL;
            v60 = 0LL;
            v61 = 0;
          }
          if ( v28 == 1 )
          {
            if ( v29 == 3 )
            {
              LODWORD(v52) = (a5 + (_DWORD)v52 * v30) / (v30 + 1);
              v37 = v53 * v44;
              LODWORD(v53) = v30 + 1;
              HIDWORD(v52) = (a6 + v37) / (v30 + 1);
              if ( (_DWORD)ElementSize )
              {
                HIDWORD(v53) = ((int)ElementSize + HIDWORD(v53) * HIDWORD(v55)) / (unsigned int)(HIDWORD(v55) + 1);
                HIDWORD(v54) = (a12 + HIDWORD(v55) * v42) / (HIDWORD(v55) + 1);
                v38 = HIDWORD(v55) * v48;
                ++HIDWORD(v55);
                LODWORD(v55) = (a8 + v38) / HIDWORD(v55);
              }
              if ( (_DWORD)a19 )
              {
                v39 = v58;
                v40 = v58 * v31;
                v41 = HIDWORD(v56) * v58;
                LODWORD(v58) = v58 + 1;
                HIDWORD(v56) = ((int)a19 + v41) / (unsigned int)v58;
                LODWORD(v57) = (a20 + v40) / (unsigned int)v58;
                HIDWORD(v57) = (a14 + v39 * v46) / (unsigned int)v58;
              }
              if ( a15 != -1 )
              {
                v61 = v36 + 1;
                HIDWORD(v60) = (HIDWORD(v60) * v36 + a15) / (v36 + 1);
              }
              if ( a7 < 0 )
                HIDWORD(v58) = v32 + 1;
              if ( a13 < 0 )
                LODWORD(v59) = v33 + 1;
              if ( a16 < 0 )
                HIDWORD(v59) = v34 + 1;
              if ( a17 - 400 <= 0xC7 )
                LODWORD(v60) = v35 + 1;
            }
            if ( !fseek(*((FILE **)this + 8), 0, 0)
              && (unsigned int)fwrite(&v51, 0x50uLL, 1uLL, *((FILE **)this + 8)) == 1 )
            {
              goto LABEL_41;
            }
          }
        }
      }
    }
    goto LABEL_40;
  }
  v24 = *((_DWORD *)this + 23);
  if ( (unsigned int)fwrite(a18, (unsigned int)a19, 1uLL, *((FILE **)this + 10)) == 1 )
  {
    *((_DWORD *)this + 23) += a19;
    goto LABEL_11;
  }
LABEL_40:
  v20 = -2147467259;
LABEL_41:
  LeaveCriticalSection(lpCriticalSection);
  return v20;
}
