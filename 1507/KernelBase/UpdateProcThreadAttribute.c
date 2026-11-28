/*
 * XREFs of UpdateProcThreadAttribute @ 0x1800638E0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 */

BOOL __stdcall UpdateProcThreadAttribute(
        LPPROC_THREAD_ATTRIBUTE_LIST lpAttributeList,
        DWORD dwFlags,
        DWORD_PTR Attribute,
        PVOID lpValue,
        SIZE_T cbSize,
        PVOID lpPreviousValue,
        PSIZE_T lpReturnSize)
{
  ULONG_PTR v7; // rsi
  char v8; // r11
  int v10; // edi
  PPROC_THREAD_ATTRIBUTE ExtendedFlagsAttribute; // rbx
  SIZE_T v12; // rcx
  unsigned int Value; // edx
  NTSTATUS v15; // ecx
  bool v16; // zf

  v7 = (ULONG_PTR)lpValue;
  v8 = dwFlags;
  if ( (dwFlags & 0xFFFFFFFE) != 0 )
    goto LABEL_50;
  v10 = 1 << Attribute;
  if ( (Attribute & 0x40000) == 0 )
  {
    if ( lpAttributeList->LastAttribute == lpAttributeList->AttributeCount )
    {
      v15 = -1073741823;
      goto LABEL_57;
    }
    if ( (v10 & lpAttributeList->PresentFlags) != 0 )
    {
      v15 = 0x40000000;
      goto LABEL_57;
    }
    if ( lpPreviousValue )
    {
      v15 = -1073741580;
      goto LABEL_57;
    }
    if ( (dwFlags & 1) != 0 )
    {
LABEL_50:
      v15 = -1073741584;
      goto LABEL_57;
    }
  }
  if ( (Attribute & 0x20000) != 0 && lpReturnSize )
  {
    v15 = -1073741579;
    goto LABEL_57;
  }
  ExtendedFlagsAttribute = &lpAttributeList->Attributes[lpAttributeList->LastAttribute];
  if ( Attribute > 0x60001 )
    goto LABEL_56;
  if ( (unsigned int)Attribute <= 0x2000B )
  {
    switch ( (_DWORD)Attribute )
    {
      case 0x2000B:
LABEL_39:
        v12 = cbSize;
        v16 = cbSize == 4;
        goto LABEL_40;
      case 0x20000:
        goto LABEL_42;
      case 0x20002:
        goto LABEL_48;
      case 0x20004:
        v12 = cbSize;
        v16 = cbSize == 2;
        goto LABEL_40;
      case 0x20007:
        v12 = cbSize;
        v16 = ((cbSize - 4) & 0xFFFFFFFFFFFFFFFBuLL) == 0;
        goto LABEL_40;
      case 0x20008:
        v12 = cbSize;
        if ( cbSize && (cbSize & 1) == 0 && cbSize < 0xFFFF )
          goto LABEL_21;
        break;
      case 0x20009:
        v12 = cbSize;
        if ( cbSize == 24 && !*((_DWORD *)lpValue + 5) )
          goto LABEL_21;
        break;
      case 0x2000A:
        goto LABEL_42;
      default:
        goto LABEL_56;
    }
LABEL_38:
    v15 = -1073741811;
LABEL_57:
    BaseSetLastNTError(v15);
    return 0;
  }
  if ( (_DWORD)Attribute == 131084 )
  {
LABEL_42:
    v12 = cbSize;
    v16 = cbSize == 8;
    goto LABEL_40;
  }
  if ( (_DWORD)Attribute == 131085 )
  {
LABEL_48:
    v12 = cbSize;
    if ( !cbSize )
      goto LABEL_41;
    v16 = (cbSize & 7) == 0;
    goto LABEL_40;
  }
  if ( (_DWORD)Attribute != 196611 )
  {
    if ( (_DWORD)Attribute != 196613 )
    {
      if ( (_DWORD)Attribute != 196614 )
      {
        if ( (_DWORD)Attribute == 393217 )
        {
          v12 = cbSize;
          if ( cbSize == 4 )
          {
            if ( lpAttributeList->ExtendedFlagsAttribute )
            {
              ExtendedFlagsAttribute = lpAttributeList->ExtendedFlagsAttribute;
              v10 = 0;
              Value = ExtendedFlagsAttribute->Value;
            }
            else
            {
              lpAttributeList->ExtendedFlagsAttribute = ExtendedFlagsAttribute;
              Value = 0;
            }
            v7 = *(unsigned int *)lpValue;
            if ( (v7 & 0xFFFFFFFFFFFFFFF8uLL) == 0 )
            {
              if ( (v8 & 1) == 0 )
                v7 |= Value;
              if ( lpPreviousValue )
                *(_DWORD *)lpPreviousValue = Value;
              goto LABEL_21;
            }
            goto LABEL_38;
          }
LABEL_41:
          v15 = -1073741820;
          goto LABEL_57;
        }
LABEL_56:
        v15 = -1073741637;
        goto LABEL_57;
      }
      v12 = cbSize;
      v16 = cbSize == 24;
      goto LABEL_40;
    }
    goto LABEL_39;
  }
  v12 = cbSize;
  v16 = cbSize == 16;
LABEL_40:
  if ( !v16 )
    goto LABEL_41;
LABEL_21:
  ExtendedFlagsAttribute->Value = v7;
  if ( v10 )
  {
    ExtendedFlagsAttribute->Attribute = Attribute;
    ExtendedFlagsAttribute->Size = v12;
    ++lpAttributeList->LastAttribute;
    lpAttributeList->PresentFlags |= v10;
  }
  return 1;
}
