/*
 * XREFs of ?RestoreAttributesHelper@DCOBJ@@AEAAXXZ
 * Callers:
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1DCMEMOBJ@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ?GrepCreateCompatibleDC@@YAPEAUHDC__@@AEAVOPTAPIDCOBJ@@@Z
 *     ?vUnlock@DCOBJ@@QEAAXXZ
 *     GreGetDeviceCaps
 *     GreIntersectClipRect
 *     GrepDeleteDC
 *     GreSelectBitmap
 *     NtGdiGetDeviceCaps
 * Callees:
 *     ?GreDecodeUserModePointer@@YAPEAXPEAX@Z
 *     ?RestoreAttributes@DC@@QEAAXPEAU_DC_ATTR@@@Z
 *     HmgPentryFromPobj
 */

void __fastcall DCOBJ::RestoreAttributesHelper(DCOBJ *this)
{
  unsigned int CurrentProcessId; // eax
  __int64 v3; // rdx
  unsigned int v4; // edi
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rax
  struct _DC_ATTR *v8; // rax

  CurrentProcessId = (unsigned int)PsGetCurrentProcessId();
  v3 = *(_QWORD *)this;
  v4 = CurrentProcessId & 0xFFFFFFFC;
  if ( **(_QWORD **)this )
  {
    v5 = HmgPentryFromPobj(*((_QWORD *)this + 2), v3);
  }
  else
  {
    v5 = v3 + 2152;
    *(_OWORD *)(v3 + 2152) = 0LL;
    *(_QWORD *)(v3 + 2168) = 0LL;
    *(_DWORD *)(v3 + 2160) = -2147483630;
    *(_QWORD *)(v3 + 2168) = 0LL;
  }
  if ( v4 == (*(_DWORD *)(v5 + 8) & 0xFFFFFFFE) )
  {
    v6 = *(_QWORD *)this;
    if ( **(_QWORD **)this )
    {
      v7 = HmgPentryFromPobj(*((_QWORD *)this + 2), v6);
    }
    else
    {
      v7 = v6 + 2152;
      *(_OWORD *)(v6 + 2152) = 0LL;
      *(_QWORD *)(v6 + 2168) = 0LL;
      *(_DWORD *)(v6 + 2160) = -2147483630;
      *(_QWORD *)(v6 + 2168) = 0LL;
    }
    if ( v7 )
    {
      v8 = (struct _DC_ATTR *)GreDecodeUserModePointer(*(void **)(v7 + 16));
      if ( v8 )
      {
        DC::RestoreAttributes(*(DC **)this, v8);
      }
    }
  }
}
